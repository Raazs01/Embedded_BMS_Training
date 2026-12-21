# Battery Safety Decision System

## Project Overview
The Battery Safety Decision System is a beginner-level C programming project developed as part of Week 1 of Embedded BMS Training.

The program accepts battery voltage, temperature, current, and operating mode from the user. It evaluates the entered parameters and displays battery status, warnings, and critical alerts using decision-making statements.

## Project Information
- **Programming Language:** C
- **Category:** Embedded Systems / Battery Management
- **Project Type:** Console-Based Simulation
- **Development Environment:** Visual Studio Code
- **Compiler:** GCC

## Project Objectives
- Accept battery parameters from the user.
- Evaluate battery voltage conditions.
- Check battery temperature and current.
- Select battery operating modes.
- Display warning and critical alerts.
- Practise decision-making concepts in C.

## User Inputs
| Input | Unit |
|---|---|
| Battery Voltage | Volts (V) |
| Battery Temperature | Celsius (°C) |
| Battery Current | Amperes (A) |
| Operating Mode | 1, 2 or 3 |

### Operating Modes
1. Charging
2. Discharging
3. Idle

## Safety Conditions Used

**Voltage**
- ≥ 4.2 V: HIGH
- ≥ 3.5 V: NORMAL
- < 3.5 V: LOW

**Temperature**
- ≤ 45°C: NORMAL
- > 45°C: WARNING

**Current**
- ≤ 10 A: NORMAL
- > 10 A: WARNING

**Critical Alert**
- Voltage < 3.0 V
- OR Temperature > 50°C
- OR Current > 15 A

*Note: These thresholds are illustrative programming examples only. They are not validated battery protection limits.*

## Concepts Implemented
1. Variables and Data Types
2. printf() and scanf()
3. if Statement
4. if-else Statement
5. if-else-if Ladder
6. Nested if
7. Multiple Conditions
8. Logical AND (&&)
9. Logical OR (||)
10. switch Statement
11. break and default

## Project Structure
```text
Day_03_Battery_Safety_Decision_System/
│
├── main.c
├── README.md
└── output.png
```

## How to Compile and Run

Compile:
```bash
gcc main.c -o main.exe
```

Run on Windows PowerShell:
```powershell
.\main.exe
```

## Test Cases

| Test | Voltage | Temperature | Current | Mode | Expected Result |
|---|---:|---:|---:|---:|---|
| Normal | 3.8 V | 30°C | 5 A | 1 | NORMAL |
| High Temperature | 3.9 V | 55°C | 5 A | 2 | CRITICAL |
| Low Voltage | 2.8 V | 30°C | 5 A | 3 | CRITICAL |
| High Current | 3.8 V | 30°C | 18 A | 2 | CRITICAL |

## Project Output

The following screenshot shows the program execution and final battery status.

![Battery Safety Decision System Output](output.png)

## Project Limitations
- Software simulation only.
- No physical battery or sensors connected.
- User enters all parameters manually.
- No real-time monitoring.
- Educational thresholds only.
- Input validation is limited.

## Learning Outcome
This project helped practise C programming decision-making statements and understand how logical conditions can be used in a basic battery monitoring application.

---
**Part of:** Embedded BMS Training – Week 01  
**Project:** Day 03 – Battery Safety Decision System