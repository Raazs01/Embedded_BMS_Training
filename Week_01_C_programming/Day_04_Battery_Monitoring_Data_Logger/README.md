
# Day 04 - Battery Monitoring Data Logger

## Project Overview

This project simulates a Battery Monitoring Data Logger using the C programming language.

The program collects multiple battery readings from the user and checks their voltage, temperature, and current conditions.

It uses loops to process repeated readings and displays a final monitoring summary.

## Project Objectives

- Collect multiple battery readings.
- Monitor voltage, temperature, and current.
- Identify normal and warning conditions.
- Count normal, warning, and invalid readings.
- Calculate average voltage.
- Display a final monitoring summary.

## Technologies Used

- Programming Language: C
- IDE: Visual Studio Code
- Compiler: GCC
- Operating System: Windows

## Project Structure

```text
Day_04_Battery_Monitoring_Data_Logger/
|
|-- main.c
|-- README.md
|-- output.png
```

## Monitoring Conditions

| Parameter | Condition | Status |
|---|---|---|
| Voltage | Below 3.5 V | WARNING |
| Voltage | 3.5 V or above | NORMAL |
| Temperature | Above 45 C | WARNING |
| Temperature | 45 C or below | NORMAL |
| Current | Above 10 A | WARNING |
| Current | 10 A or below | NORMAL |

Note: These thresholds are illustrative values for this
educational simulation, not validated real battery safety limits.

## Concepts Implemented

- while loop
- Conditional statements (if-else)
- Loop counters
- break and continue concepts
- Input using scanf()
- Output using printf()
- Counter variables
- Accumulator variables
- Average calculation

## Formula Used

Average Voltage = Total Valid Voltage / Number of Valid Readings

## Test Case

| Parameter | Reading 1 | Reading 2 | Reading 3 |
|---|---:|---:|---:|
| Voltage (V) | 3.8 | 3.2 | 3.9 |
| Temperature (C) | 30 | 50 | 35 |
| Current (A) | 5 | 12 | 8 |
| Status | NORMAL | WARNING | NORMAL |

## Expected Summary

```text
Total Readings   : 3
Normal Readings  : 2
Warning Readings : 1
Invalid Readings : 0
Average Voltage  : 3.63 V
```

## Program Output

![Battery Monitoring Data Logger Output](output.png)

## Project Limitations

- Uses simulated user inputs.
- Does not use physical battery sensors.
- Does not provide real battery protection.
- Monitoring thresholds are for learning purposes only.

## Learning Outcome

Through this project, I practised using loops to process repeated battery readings, conditional statements to identify battery status, and counters and accumulators to generate a monitoring summary.
