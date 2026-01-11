# OPTIMUS AI Agent

[![GitHub](https://img.shields.io/badge/GitHub-Repository-blue)](https://github.com/bvsbharat/Tuya-open-ai-agent-hack)
[![TuyaOpen](https://img.shields.io/badge/Powered%20by-TuyaOpen-green)](https://github.com/tuya/TuyaOpen)

**Personal AI Assistant for Bharat** - An intelligent workflow companion running on embedded hardware.

---

## Overview

OPTIMUS is a personal AI assistant that connects with your daily workflows to automate and accelerate tasks. Built on the TuyaOpen SDK, it runs on the Waveshare T5-E1-Touch-AMOLED-1.75 device with a beautiful 466x466 circular AMOLED display.

## Features

| Feature | Description |
|---------|-------------|
| **Gmail Integration** | Fetch, draft, and send emails with approval workflow |
| **Google Calendar** | View events and scheduling |
| **Reminders** | Task and reminder management |
| **Web Search** | Real-time market data (AAPL, NVDA) and news |
| **Memory System** | Persistent storage for tasks, decisions, preferences |
| **Voice Interaction** | Natural voice commands and responses |
| **Character Modes** | PET and GHOST animated avatars |

## Hardware

| Component | Specification |
|-----------|---------------|
| **Device** | Waveshare T5-E1-Touch-AMOLED-1.75 |
| **Display** | 466x466 circular AMOLED |
| **Input** | Touch screen |
| **Audio** | Built-in speaker |
| **Connectivity** | WiFi, Bluetooth |

## Project Structure

```
apps/tuya.ai/optimus-ai-agent/    # Main OPTIMUS project
├── README.md                      # Full agent specification
├── src/                           # Source code
│   ├── display2/ui_chatbot/       # UI with character animations
│   ├── media/                     # Audio assets
│   └── ...
├── config/                        # Platform configurations
└── include/                       # Header files
```

## Quick Start

### 1. Setup Environment
```bash
cd TuyaOpen
. ./export.sh
```

### 2. Navigate to Project
```bash
cd apps/tuya.ai/optimus-ai-agent
```

### 3. Select Board
```bash
tos config_choice
# Select: WAVESHARE_T5AI_TOUCH_AMOLED_1_75
```

### 4. Build
```bash
tos build
```

### 5. Flash
```bash
tos flash [port] dist/optimus-ai-agent_1.0.1/optimus-ai-agent_QIO_1.0.1.bin
```

## Agent Personality

OPTIMUS is designed with a specific personality:

- **Style**: Confident, Warm, Proactive
- **Interaction**: Uses "Bharat" regularly, makes smart decisions
- **Briefings**: Daily updates with emails, calendar, priorities
- **Market Updates**: Real-time stock data for user holdings
- **Email Safety**: Never sends without explicit approval

See [apps/tuya.ai/optimus-ai-agent/README.md](apps/tuya.ai/optimus-ai-agent/README.md) for full agent prompt specification.

## Demo

- **Wake Up**: Tap screen or say wake word
- **Voice Commands**: Natural conversation
- **Character Switch**: Tap to toggle PET/GHOST avatars
- **Audio Feedback**: OPTIMUS voice responses

## Based on TuyaOpen SDK

This project is built on the [TuyaOpen SDK](https://github.com/tuya/TuyaOpen) - an open-source IoT development framework by Tuya.

### TuyaOpen Features Used:
- Cross-platform C/C++ SDK
- LVGL v9 graphics library
- Audio capture and playback
- WiFi/Bluetooth connectivity
- Tuya Cloud integration

For full TuyaOpen documentation, visit: [tuyaopen.ai/docs](https://tuyaopen.ai/docs/about-tuyaopen)

## License

Copyright (c) 2021-2025 Tuya Inc. All Rights Reserved.

Distributed under the Apache License Version 2.0.

---

*OPTIMUS - Your intelligent workflow companion*
