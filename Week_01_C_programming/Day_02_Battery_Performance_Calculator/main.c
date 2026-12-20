
/*
========================================================
              BATTERY PERFORMANCE CALCULATOR
========================================================

Project Name : Battery Performance Calculator
Day          : 02
Language     : C Programming
Category     : Embedded Systems / Battery Management

1. PROJECT OBJECTIVE
--------------------------------------------------------
To calculate basic battery performance parameters.

2. INPUT REQUIREMENTS
--------------------------------------------------------
- Battery Voltage (V)
- Battery Current (A)
- Battery Temperature (C)
- Operating Time (Hours)

3. FUNCTIONAL REQUIREMENTS
--------------------------------------------------------
- Calculate Battery Power.
- Calculate Energy Consumption.
- Check Battery Voltage Status.
- Check Battery Temperature Status.
- Display all calculated results.

4. MATHEMATICAL FORMULAS
--------------------------------------------------------
Power (W) = Voltage (V) * Current (A)
Energy (Wh) = Power (W) * Operating Time (Hours)

5. SAFETY CONDITIONS (SIMULATION)
--------------------------------------------------------
Voltage between 40V and 60V = NORMAL
Otherwise = WARNING

Temperature <= 45C = SAFE
Temperature > 45C = WARNING

6. EXPECTED TEST INPUT
--------------------------------------------------------
Voltage        = 48 V
Current        = 5 A
Temperature    = 35 C
Operating Time = 2 Hours

7. EXPECTED OUTPUT
--------------------------------------------------------
Power              = 240 W
Energy Consumption = 480 Wh
Voltage Status     = NORMAL
Temperature Status = SAFE

8. C CONCEPTS IMPLEMENTED
--------------------------------------------------------
- Variables and Data Types
- Arithmetic Operators
- Relational Operators
- Logical Operators
- Assignment Operators
- Conditional (Ternary) Operator
- Input and Output Functions
- If-Else Conditions

9. PROJECT LIMITATION
--------------------------------------------------------
Educational simulation only.
Not intended for real battery protection.

========================================================
*/

#include <stdio.h>

int main()
{
    // Declare input variables
    float voltage;
    float current;
    float temperature;
    float operating_time;

    // Declare calculation variables
    float power;
    float energy;

    // Display project heading
    printf("====================================\n");
    printf("   BATTERY PERFORMANCE CALCULATOR\n");
    printf("====================================\n");

    // Get battery inputs from user
    printf("Enter Battery Voltage (V): ");
    scanf("%f", &voltage);

    printf("Enter Battery Current (A): ");
    scanf("%f", &current);

    printf("Enter Temperature (C): ");
    scanf("%f", &temperature);

    printf("Enter Operating Time (Hours): ");
    scanf("%f", &operating_time);

    // Calculate battery power
    power = voltage * current;

    // Calculate energy consumption
    energy = power * operating_time;

    // Display battery results
    printf("\n========== BATTERY RESULTS ==========\n");

    printf("Battery Voltage = %.2f V\n", voltage);
    printf("Battery Current = %.2f A\n", current);
    printf("Battery Power = %.2f W\n", power);
    printf("Energy Consumption = %.2f Wh\n", energy);

    // Check battery voltage status
    if (voltage >= 40 && voltage <= 60)
    {
        printf("Voltage Status = NORMAL\n");
    }
    else
    {
        printf("Voltage Status = WARNING\n");
    }

    // Check battery temperature status using ternary operator
    const char *temperature_status =
        (temperature <= 45) ? "SAFE" : "WARNING";

    printf("Temperature Status = %s\n", temperature_status);

    printf("====================================\n");

    return 0;
}
