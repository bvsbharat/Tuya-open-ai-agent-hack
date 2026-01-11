// Listening Dot Animation Module Implementation
// Pulsing dot/ring that responds to voice input level

#include "ui_listening_dot.h"
#include "lvgl/lvgl.h"

// Dot configuration constants
#define DOT_MIN_SIZE        20   // Minimum dot diameter
#define DOT_MAX_SIZE        80   // Maximum dot diameter (grows with voice input)
#define DOT_COLOR           0xE0E0E0  // Light white color
#define DOT_OPACITY         204  // 80% opacity
#define DOT_ANIM_DURATION   30   // Animation duration in milliseconds

// Private state variables
static lv_obj_t                   *dot_container   = NULL;
static lv_obj_t                   *listening_dot   = NULL;
static ui_listening_dot_power_cb_t power_callback  = NULL;
static bool                        is_running      = false;

// Forward declaration
static void dot_update_internal(void);

// Animation callback for dot size changes
static void dot_anim_cb(void *var, int32_t value)
{
    lv_obj_t *dot = (lv_obj_t *)var;
    if (dot == NULL) {
        return;
    }

    // Update size (width and height)
    lv_obj_set_size(dot, value, value);

    // Update border radius to maintain circle shape
    lv_obj_set_style_radius(dot, value / 2, LV_PART_MAIN);
}

// Animation ready callback - triggered when animation cycle completes
static void dot_anim_ready_cb(lv_anim_t *anim)
{
    (void)anim;

    // If still running, get next power value and start next animation cycle
    if (is_running && power_callback != NULL) {
        dot_update_internal();
    }
}

void ui_listening_dot_init(lv_obj_t *parent_container)
{
    if (parent_container == NULL) {
        LV_LOG_WARN("ui_listening_dot_init: parent_container is NULL");
        return;
    }

    // Destroy existing dot if any
    ui_listening_dot_destroy();

    // Create dot container
    dot_container = lv_obj_create(parent_container);
    lv_obj_remove_style_all(dot_container);
    lv_obj_set_size(dot_container, DOT_MAX_SIZE, DOT_MAX_SIZE);
    lv_obj_set_align(dot_container, LV_ALIGN_CENTER);
    lv_obj_remove_flag(dot_container, LV_OBJ_FLAG_CLICKABLE | LV_OBJ_FLAG_SCROLLABLE);

    // Create the listening dot (circle)
    listening_dot = lv_obj_create(dot_container);
    lv_obj_remove_style_all(listening_dot);
    lv_obj_set_size(listening_dot, DOT_MIN_SIZE, DOT_MIN_SIZE);
    lv_obj_set_align(listening_dot, LV_ALIGN_CENTER);

    // Style the dot as a circle
    lv_obj_set_style_bg_color(listening_dot, lv_color_hex(DOT_COLOR), LV_PART_MAIN);
    lv_obj_set_style_bg_opa(listening_dot, DOT_OPACITY, LV_PART_MAIN);
    lv_obj_set_style_radius(listening_dot, DOT_MIN_SIZE / 2, LV_PART_MAIN);
    lv_obj_remove_flag(listening_dot, LV_OBJ_FLAG_CLICKABLE | LV_OBJ_FLAG_SCROLLABLE);

    LV_LOG_USER("ui_listening_dot_init: initialized");
}

void ui_listening_dot_destroy(void)
{
    // Stop animation first
    ui_listening_dot_stop();

    // Delete container (this will also delete the dot)
    if (dot_container != NULL) {
        lv_obj_del(dot_container);
        dot_container = NULL;
    }

    listening_dot = NULL;

    LV_LOG_USER("ui_listening_dot_destroy: dot destroyed");
}

// Internal function to update dot based on voice power callback
static void dot_update_internal(void)
{
    if (power_callback == NULL || listening_dot == NULL) {
        return;
    }

    // Get power value from callback
    float power = power_callback();

    // Validate power range
    if (power < 0.0f) {
        power = 0.0f;
    } else if (power > 1.0f) {
        power = 1.0f;
    }

    LV_LOG_USER("ui_listening_dot_update: power = %.2f", power);

    // Calculate target size based on power
    // size = MIN_SIZE + (power * (MAX_SIZE - MIN_SIZE))
    int32_t size_range  = DOT_MAX_SIZE - DOT_MIN_SIZE;
    int32_t target_size = DOT_MIN_SIZE + (int32_t)(power * size_range);

    // Get current size
    int32_t current_size = lv_obj_get_width(listening_dot);

    // Create animation
    lv_anim_t anim;
    lv_anim_init(&anim);
    lv_anim_set_var(&anim, listening_dot);
    lv_anim_set_exec_cb(&anim, dot_anim_cb);
    lv_anim_set_values(&anim, current_size, target_size);
    lv_anim_set_duration(&anim, DOT_ANIM_DURATION);
    lv_anim_set_path_cb(&anim, lv_anim_path_ease_in_out);
    lv_anim_set_ready_cb(&anim, dot_anim_ready_cb);

    lv_anim_start(&anim);
}

void ui_listening_dot_start(ui_listening_dot_power_cb_t callback)
{
    if (callback == NULL) {
        LV_LOG_WARN("ui_listening_dot_start: callback is NULL");
        return;
    }

    if (dot_container == NULL) {
        LV_LOG_WARN("ui_listening_dot_start: dot not initialized");
        return;
    }

    // Stop any existing animation
    ui_listening_dot_stop();

    // Set callback and start
    power_callback = callback;
    is_running     = true;

    LV_LOG_USER("ui_listening_dot_start: animation started");

    // Trigger first update
    dot_update_internal();
}

void ui_listening_dot_stop(void)
{
    if (!is_running) {
        return;
    }

    is_running     = false;
    power_callback = NULL;

    // Stop animation
    if (listening_dot != NULL) {
        lv_anim_delete(listening_dot, dot_anim_cb);
    }

    LV_LOG_USER("ui_listening_dot_stop: animation stopped");
}

bool ui_listening_dot_is_running(void)
{
    return is_running;
}

lv_obj_t *ui_listening_dot_get_container(void)
{
    return dot_container;
}
