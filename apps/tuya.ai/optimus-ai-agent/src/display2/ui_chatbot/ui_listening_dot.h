// Listening Dot Animation Module
// Provides visual feedback for voice input with a pulsing dot/ring

#ifndef UI_LISTENING_DOT_H
#define UI_LISTENING_DOT_H

#include "lvgl/lvgl.h"
#include <stdint.h>

#ifdef __cplusplus
extern "C" {
#endif

/**
 * @brief Callback function type for getting voice input power level
 * @return Voice power level (0.0 = minimum, 1.0 = maximum)
 */
typedef float (*ui_listening_dot_power_cb_t)(void);

/**
 * @brief Initialize the listening dot display
 * @param parent_container The parent container object to attach the dot to
 */
void ui_listening_dot_init(lv_obj_t *parent_container);

/**
 * @brief Destroy the listening dot display and free resources
 */
void ui_listening_dot_destroy(void);

/**
 * @brief Start the dot animation with automatic updates based on voice input
 * @param power_callback Callback function to get the current voice power level
 */
void ui_listening_dot_start(ui_listening_dot_power_cb_t power_callback);

/**
 * @brief Stop the dot animation
 */
void ui_listening_dot_stop(void);

/**
 * @brief Check if the dot animation is currently running
 * @return true if animation is running, false otherwise
 */
bool ui_listening_dot_is_running(void);

/**
 * @brief Get the listening dot container object
 * @return Pointer to the dot container object, or NULL if not initialized
 */
lv_obj_t *ui_listening_dot_get_container(void);

#ifdef __cplusplus
} /*extern "C"*/
#endif

#endif // UI_LISTENING_DOT_H
