
/*
================================================================
PROJECT NAME: Battery Safety Decision System
================================================================

1. PROJECT INFORMATION
----------------------------------------------------------------
Project Name       : Battery Safety Decision System
Programming Lang.  : C
Project Category   : Embedded Systems / Battery Management
Project Level      : Beginner
Project Type       : Console-Based Simulation
Development Tool   : Visual Studio Code + GCC Compiler

2. PROJECT OBJECTIVE
----------------------------------------------------------------
To develop a basic Battery Safety Decision System using C.

The program accepts battery parameters from the user and
evaluates battery conditions using decision-making statements.

It identifies normal, warning, and critical conditions based
on predefined educational thresholds.

3. INPUT REQUIREMENTS
----------------------------------------------------------------
1. Battery Voltage       (Volts)
2. Battery Temperature   (Degree Celsius)
3. Battery Current       (Amperes)
4. Battery Operating Mode

Operating Modes:
1 = Charging
2 = Discharging
3 = Idle

4. FUNCTIONAL REQUIREMENTS
----------------------------------------------------------------
1. Accept battery parameters using scanf().
2. Display entered battery parameters.
3. Evaluate battery voltage conditions.
4. Check temperature and current conditions.
5. Validate basic battery input ranges.
6. Select battery operating mode using switch.
7. Display battery status and warning messages.
8. Generate a critical alert when required.

5. MATHEMATICAL FORMULAS
----------------------------------------------------------------
No mathematical calculations are required.
This project focuses on logical conditions.

6. SAFETY CONDITIONS
----------------------------------------------------------------
Voltage:
    >= 4.2 V  : HIGH
    >= 3.5 V  : NORMAL
    <  3.5 V  : LOW

Temperature:
    <= 45 C   : NORMAL
    >  45 C   : WARNING

Current:
    <= 10 A  : NORMAL
    >  10 A  : WARNING

Critical Alert:
    Voltage < 3.0 V
    OR Temperature > 50 C
    OR Current > 15 A

7. EXPECTED TEST CASES
----------------------------------------------------------------

TEST 1: NORMAL OPERATION
Voltage     = 3.8 V
Temperature = 30 C
Current     = 5 A
Mode        = 1

Expected:
Voltage Status : NORMAL
Battery Safety : NORMAL
Mode           : CHARGING
Critical Alert : NO

TEST 2: HIGH TEMPERATURE
Voltage     = 3.9 V
Temperature = 55 C
Current     = 5 A
Mode        = 2

Expected:
Battery Safety : WARNING
Mode           : DISCHARGING
Critical Alert : YES

TEST 3: LOW VOLTAGE
Voltage     = 2.8 V
Temperature = 30 C
Current     = 5 A
Mode        = 3

Expected:
Voltage Status : LOW
Mode           : IDLE
Critical Alert : YES

TEST 4: HIGH CURRENT
Voltage     = 3.8 V
Temperature = 30 C
Current     = 18 A
Mode        = 2

Expected:
Battery Safety : WARNING
Critical Alert : YES

8. CONCEPTS IMPLEMENTED
----------------------------------------------------------------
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

9. PROJECT LIMITATIONS
----------------------------------------------------------------
1. Software-based simulation only.
2. No physical battery is connected.
3. No real sensors are used.
4. Inputs are entered manually.
5. No real-time monitoring is implemented.
6. Thresholds are educational examples only.
7. Not validated for real battery protection.
8. Input validation is limited to basic checks.

================================================================
                    MAIN C PROGRAM
================================================================
*/

#include <stdio.h>

int main()
{
    // Declare variables
    float voltage;
    float temperature;
    float current;
    int battery_mode;

    int input_valid = 1;
    int battery_safety = 1;
    int critical_alert = 0;

    // Project heading
    printf("================================================\n");
    printf("          BATTERY SAFETY DECISION SYSTEM\n");
    printf("================================================\n");

    // User input
    printf("\nEnter Battery Voltage (V): ");

    if (scanf("%f", &voltage) != 1)
    {
        printf("Invalid voltage input!\n");
        return 1;
    }

    printf("Enter Battery Temperature (C): ");

    if (scanf("%f", &temperature) != 1)
    {
        printf("Invalid temperature input!\n");
        return 1;
    }

    printf("Enter Battery Current (A): ");

    if (scanf("%f", &current) != 1)
    {
        printf("Invalid current input!\n");
        return 1;
    }

    // Battery mode selection
    printf("\nSelect Battery Operating Mode:\n");
    printf("1. Charging\n");
    printf("2. Discharging\n");
    printf("3. Idle\n");

    printf("Enter your choice: ");

    if (scanf("%d", &battery_mode) != 1)
    {
        printf("Invalid mode input!\n");
        return 1;
    }

    // Display entered parameters
    printf("\n================================================\n");
    printf("             BATTERY INPUT DETAILS\n");
    printf("================================================\n");

    printf("Voltage     : %.2f V\n", voltage);
    printf("Temperature : %.2f C\n", temperature);
    printf("Current     : %.2f A\n", current);

    // Basic input validation using nested if
    printf("\n--- INPUT VALIDATION ---\n");

    if (voltage > 0)
    {
        if (temperature >= 0 && current >= 0)
        {
            printf("Battery Input: VALID\n");
        }
        else
        {
            printf("Battery Input: INVALID\n");
            input_valid = 0;
        }
    }
    else
    {
        printf("Battery Input: INVALID\n");
        input_valid = 0;
    }

    // Continue only if inputs are valid
    if (input_valid == 1)
    {
        // Voltage decision using if-else-if
        printf("\n--- VOLTAGE STATUS ---\n");

        if (voltage >= 4.2)
        {
            printf("Voltage Status: HIGH\n");
        }
        else if (voltage >= 3.5)
        {
            printf("Voltage Status: NORMAL\n");
        }
        else
        {
            printf("Voltage Status: LOW\n");
        }

        // Temperature and current decision using AND
        printf("\n--- BATTERY SAFETY CHECK ---\n");

        if (temperature <= 45 && current <= 10)
        {
            printf("Battery Safety: NORMAL\n");
        }
        else
        {
            printf("Battery Safety: WARNING\n");
            battery_safety = 0;
        }

        // Operating mode using switch
        printf("\n--- OPERATING MODE ---\n");

        switch (battery_mode)
        {
            case 1:
                printf("Battery Mode: CHARGING\n");
                break;

            case 2:
                printf("Battery Mode: DISCHARGING\n");
                break;

            case 3:
                printf("Battery Mode: IDLE\n");
                break;

            default:
                printf("Battery Mode: INVALID\n");
                break;
        }

        // Critical alert using OR
        printf("\n--- CRITICAL ALERT CHECK ---\n");

        if (voltage < 3.0 || temperature > 50 || current > 15)
        {
            printf("CRITICAL ALERT: CHECK BATTERY!\n");
            critical_alert = 1;
        }
        else
        {
            printf("No Critical Alert.\n");
        }

        // Final battery decision
        printf("\n================================================\n");
        printf("                FINAL RESULT\n");
        printf("================================================\n");

        if (critical_alert == 1)
        {
            printf("Overall Status: CRITICAL\n");
        }
        else if (battery_safety == 0)
        {
            printf("Overall Status: WARNING\n");
        }
        else
        {
            printf("Overall Status: NORMAL\n");
        }
    }
    else
    {
        printf("\nBattery analysis stopped due to invalid input.\n");
    }

    printf("\n================================================\n");
    printf("          BATTERY MONITORING COMPLETED\n");
    printf("================================================\n");

    return 0;
}
