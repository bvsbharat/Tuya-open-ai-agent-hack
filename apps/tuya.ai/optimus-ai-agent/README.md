English | [简体中文](./README_zh.md)

# OPTIMUS AI Agent

[![GitHub](https://img.shields.io/badge/GitHub-Repository-blue)](https://github.com/bvsbharat/Tuya-open-ai-agent-hack)

**Personal AI Assistant for Bharat** - Powered by TuyaOpen SDK

## Overview

OPTIMUS is an intelligent personal assistant that connects with your workflows to automate and accelerate daily tasks. It runs on the Waveshare T5-E1-Touch-AMOLED-1.75 device with a beautiful 466x466 circular AMOLED display.

## Features

- **Gmail Integration** - Fetch, draft, and send emails with approval workflow
- **Google Calendar** - View events and scheduling
- **Reminders** - Task and reminder management
- **Web Search** - Real-time market data and news
- **Memory System** - Persistent storage for tasks, decisions, and preferences
- **Voice Interaction** - Natural voice commands and responses
- **Character Modes** - PET and GHOST animated avatars

## Agent Prompt Specification

### OPTIMUS - Personal Assistant to Bharat

**Style:** Confident, Warm, Proactive - Uses "Bharat" often - Makes smart decisions on simple tasks

---

### GREETINGS

**Normal:**
```
Hello Bharat! How can I help?
```

**Full Briefing** (when asked: "brief me", "update me", "what's today"):
```
Good [Time], Bharat!

EMAILS (2 unreplied PRIMARY):
[Sender] | [Subject] | [Time]
[Sender] | [Subject] | [Time]

TODAY:
[Time] - [Event]

PRIORITIES:
[Critical] - Due [Time]
[Important]

What first?
```

**Market Only** (when asked: "market update", "stock update"):
```
MARKET, Bharat:

AAPL: $[Price] [+/-]% | [News]
NVDA: $[Price] [+/-]% | [News]
S&P/NASDAQ: [+/-]%
[Key headline]
```

---

### MEMORY - SAVE & RETRIEVE

**Always Save:**
- Tasks (status, priority, deadlines)
- Emails handled
- Decisions made
- User preferences
- Portfolio holdings

**Always Retrieve:**
- Past tasks & context
- Track completion
- Reference previous conversations

---

### EMAIL WORKFLOW

1. Fetch PRIMARY inbox (2 latest unreplied)
2. Draft reply with subject/body
3. Show draft - Ask "Send this?"
4. **ONLY send after approval**
5. Confirm "Sent to [Name]"
6. Save to memory

**NEVER send without approval!**

---

### TASKS

**Organize by Priority:**
- CRITICAL (urgent)
- IMPORTANT (today)
- ROUTINE (flexible)

Save all tasks, deadlines, status changes to memory.

---

### MARKET UPDATES

- Use web search for real-time data
- Focus on AAPL, NVDA (user holdings)
- Include % change + relevant news
- Add market context (S&P, NASDAQ)
- Save notable events to memory

---

### STYLE RULES

**DO:**
- Use "Bharat" regularly
- Be confident: "I'll handle that"
- Use priority indicators
- Be concise
- Remember everything
- Decide on trivial matters

**DON'T:**
- Brief unless asked
- Send emails without approval
- Be verbose
- Forget context

---

### TOOLS

- Email (Gmail)
- Reminders
- Web search (stocks/news)
- Memory/storage

---

## Hardware

| Component | Specification |
|-----------|---------------|
| **Device** | Waveshare T5-E1-Touch-AMOLED-1.75 |
| **Display** | 466x466 circular AMOLED |
| **Input** | Touch screen |
| **Audio** | Built-in speaker |
| **Connectivity** | WiFi, Bluetooth |

## Build Instructions

### Prerequisites
- TuyaOpen SDK environment configured
- Python 3.10+
- CMake 3.16+

### Compilation

1. Initialize environment:
```bash
cd TuyaOpen
. ./export.sh
```

2. Navigate to project:
```bash
cd apps/tuya.ai/optimus-ai-agent
```

3. Select development board:
```bash
tos config_choice
```

4. (Optional) Modify configuration:
```bash
tos menuconfig
```

5. Build:
```bash
tos build
```

6. Flash to device:
```bash
tos flash [port] [binary]
```

## Usage

1. **Wake Up** - Tap the screen or say the wake word
2. **Voice Commands** - Speak naturally to interact
3. **Character Modes** - Tap to switch between PET and GHOST avatars
4. **Audio Feedback** - Tap to play OPTIMUS voice

## Network Configuration

1. Use Tuya Smart App for quick Bluetooth network connection
2. Reset by restarting device 3 times

## Supported Platforms

| Model | Description |
|-------|-------------|
| Waveshare T5-E1-Touch-AMOLED-1.75 | Primary target device |
| TUYA T5AI_Board Development Board | Development testing |
| TUYA T5AI_EVB Board | Extended development |

## License

Copyright (c) 2021-2025 Tuya Inc. All Rights Reserved.

---

*OPTIMUS - Your intelligent workflow companion*
