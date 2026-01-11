[English](./README.md) | 简体中文

# OPTIMUS AI Agent

[![GitHub](https://img.shields.io/badge/GitHub-Repository-blue)](https://github.com/bvsbharat/Tuya-open-ai-agent-hack)

**Bharat 的个人 AI 助手** - 基于 TuyaOpen SDK

## 概述

OPTIMUS 是一个智能个人助手，连接您的工作流程以自动化和加速日常任务。它运行在 Waveshare T5-E1-Touch-AMOLED-1.75 设备上，配备 466x466 圆形 AMOLED 显示屏。

## 功能特点

- **Gmail 集成** - 获取、草拟和发送电子邮件（需审批）
- **Google 日历** - 查看事件和日程安排
- **提醒功能** - 任务和提醒管理
- **网络搜索** - 实时市场数据和新闻
- **记忆系统** - 持久存储任务、决策和偏好
- **语音交互** - 自然语音命令和响应
- **角色模式** - PET 和 GHOST 动画头像

## 硬件要求

| 组件 | 规格 |
|------|------|
| **设备** | Waveshare T5-E1-Touch-AMOLED-1.75 |
| **显示屏** | 466x466 圆形 AMOLED |
| **输入** | 触摸屏 |
| **音频** | 内置扬声器 |
| **连接** | WiFi, 蓝牙 |

## 编译说明

### 先决条件
- TuyaOpen SDK 环境已配置
- Python 3.10+
- CMake 3.16+

### 编译步骤

1. 初始化环境：
```bash
cd TuyaOpen
. ./export.sh
```

2. 导航到项目：
```bash
cd apps/tuya.ai/optimus-ai-agent
```

3. 选择开发板：
```bash
tos config_choice
```

4. (可选) 修改配置：
```bash
tos menuconfig
```

5. 编译：
```bash
tos build
```

6. 烧录到设备：
```bash
tos flash [端口] [二进制文件]
```

## 使用方法

1. **唤醒** - 点击屏幕或说出唤醒词
2. **语音命令** - 自然语音交互
3. **角色模式** - 点击切换 PET 和 GHOST 头像
4. **音频反馈** - 点击播放 OPTIMUS 语音

## 网络配置

1. 使用涂鸦智能 App 进行蓝牙快捷配网
2. 重启设备 3 次进行重置

## 支持的平台

| 型号 | 说明 |
|------|------|
| Waveshare T5-E1-Touch-AMOLED-1.75 | 主要目标设备 |
| TUYA T5AI_Board 开发板 | 开发测试 |
| TUYA T5AI_EVB 开发板 | 扩展开发 |

## 许可证

Copyright (c) 2021-2025 Tuya Inc. All Rights Reserved.

---

*OPTIMUS - 您的智能工作流程伙伴*
