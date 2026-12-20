# Battery Performance Calculator

## 1. Project Overview

The Battery Performance Calculator is a C programming project developed as part of my Embedded Systems and Battery Management System (BMS) learning roadmap.

The program calculates basic battery performance parameters using user-provided inputs such as battery voltage, current, temperature, and operating time.

It also checks battery voltage and temperature against predefined example thresholds and displays the corresponding status.

## 2. Project Objectives

- Calculate battery power.
- Calculate energy consumption.
- Check battery voltage status.
- Check battery temperature status.
- Practice C programming concepts through a practical project.

## 3. Technologies Used

- Programming Language: C
- IDE: Visual Studio Code
- Compiler: GCC
- Operating System: Windows

## 4. Project Structure

```text
Day_02_Battery_Performance_Calculator/
│
├── main.c
├── output.png
├── warning_test.png
└── README.md
```

## 5. Input Parameters

| Parameter | Unit | Description |
|---|---|---|
| Battery Voltage | V | Battery voltage input |
| Battery Current | A | Battery current input |
| Temperature | °C | Battery temperature input |
| Operating Time | Hours | Operating duration |

## 6. Mathematical Formulas

**Battery Power**

Power (W) = Voltage (V) × Current (A)

**Energy Consumption**

Energy (Wh) = Power (W) × Operating Time (Hours)

## 7. Implemented Logic

### Voltage Status

- Voltage between 40 V and 60 V: NORMAL
- Otherwise: WARNING

### Temperature Status

- Temperature less than or equal to 45°C: SAFE
- Temperature greater than 45°C: WARNING

*These are example software thresholds for this educational project, not validated battery safety limits.*

## 8. C Programming Concepts Used

- Variables and Data Types
- Arithmetic Operators
- Relational Operators
- Logical Operators
- Assignment Operators
- Increment and Decrement Operators (learned in Day 2)
- Modulus Operator (learned in Day 2)
- Operator Precedence
- Type Conversion
- Conditional (Ternary) Operator
- Input and Output Functions
- If-Else Statements

## 9. Test Cases and Results

### Test Case 1: Normal Condition

| Input | Value |
|---|---:|
| Voltage | 50 V |
| Current | 4 A |
| Temperature | 30°C |
| Operating Time | 8 Hours |

**Expected Calculations:**

- Power = 50 × 4 = 200 W
- Energy = 200 × 8 = 1600 Wh
- Voltage Status = NORMAL
- Temperature Status = SAFE

**Output Screenshot:**

![Normal Condition Output](output.png)

### Test Case 2: Warning Condition

| Input | Value |
|---|---:|
| Voltage | 35 V |
| Current | 4 A |
| Temperature | 55°C |
| Operating Time | 2 Hours |

**Expected Calculations:**

- Power = 35 × 4 = 140 W
- Energy = 140 × 2 = 280 Wh
- Voltage Status = WARNING
- Temperature Status = WARNING

**Output Screenshot:**

![Warning Condition Output](warning_test.png)

## 10. How to Compile and Run

Open the project folder in Visual Studio Code.

Compile the program using GCC:

```bash
gcc main.c -o battery_calculator.exe
```

Run the program in the Windows PowerShell terminal:

```powershell
.\battery_calculator.exe
```

Enter the requested battery parameters to view the calculated results.

## 11. Project Limitations

- This is an educational software simulation.
- It uses manually entered input values.
- It does not read data from physical battery sensors.
- It does not implement real-time battery monitoring.
- The example voltage and temperature thresholds are not suitable for real battery protection without system-specific engineering validation.

## 12. Learning Outcome

Through this project, I practised C programming fundamentals and applied mathematical calculations, conditional statements, relational operators, logical operators, and user input handling to a basic battery-related application.

---

**Project:** Battery Performance Calculator  
**Learning Roadmap:** Embedded BMS – Week 01, Day 02  
**Status:** Completed