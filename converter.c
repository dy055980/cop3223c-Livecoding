#include <stdio.h>

/* Conversion constants */
const double C_TO_F_SCALE  = 9.0 / 5.0;
const double C_TO_F_OFFSET = 32.0;
const double MI_TO_KM      = 1.60934;
const double LB_TO_KG      = 0.453592;

void convert_temperature(void);
void convert_distance(void);
void convert_weight(void);
void convert_speed(void);

int get_validated_int(int min, int max, const char *prompt, const char *err);

int main(void) {
    int choice;

    do {
        printf("\n= Unit Conversion Station =\n");
        printf("1. Temperature  (Celsius <-> Fahrenheit)\n");
        printf("2. Distance     (Miles <-> Kilometers)\n");
        printf("3. Weight       (Pounds <-> Kilograms)\n");
        printf("4. Speed        (MPH <-> KPH)\n");
        printf("5. Quit\n");

        choice = get_validated_int(1, 5,
            "Enter choice (1-5): ",
            "Invalid choice. Try again.");

        switch (choice) {
            case 1: convert_temperature(); break;
            case 2: convert_distance();    break;
            case 3: convert_weight();      break;
            case 4: convert_speed();       break;
            case 5: printf("Goodbye!\n");  break;
        }

    } while (choice != 5);

    return 0;
}

int get_validated_int(int min, int max, const char *prompt, const char *err) {
    int value;

    printf("%s", prompt);

    while (1) {
        if (scanf("%d", &value) != 1) {
            while (getchar() != '\n');
            printf("%s\n", err);
            printf("%s", prompt);
        } else if (value < min || value > max) {
            printf("%s\n", err);
            printf("%s", prompt);
        } else {
            return value;
        }
    }
        
    
}

/* TODO: implement the functions below */
void convert_temperature(void) {
    double input, result;
    // Prompt whether to convert degrees Fahrenheit to Celsius or vice-versa
    // Calculate the value
    // Print the value and its unit 
    printf("--- Temperature ---\n");
    printf("1. Celsius to Fahrenheit\n");
    printf("2. Fahrenheit to Celsius\n");
    
    int direction = get_validated_int(1,2,
        "Enter direction (1-2): ",
        "Invalid choice. Try again.");

    if (direction == 1) {
        printf("\nEnter temperature in Celsius: ");
        scanf("%lf", &input);
        result = input * C_TO_F_SCALE + C_TO_F_OFFSET;
        printf("%.2f\xb0 C = %.2f\xb0 F\n", input, result); 
    } else {
        printf("\nEnter temperature in Fahrenheit: ");
        scanf("%lf", &input);
        result = (input - C_TO_F_OFFSET) / C_TO_F_SCALE;
        printf("%.2f\xb0 F = %.2f\xb0 C\n", input, result);
    }
        
    }

void convert_distance(void) {
    // Prompt whether to convert Miles to Kilometers or vice-versa
    // Calculate the value
    // Print the value and its unit 
    double input, result;

    printf("\n--- Distance ---\n");
    printf("1. Miles to Kilometers\n");
    printf("2. Kilometers to Miles\n");

    int dir = get_validated_int(1, 2,
        "Enter direction (1-2): ",
        "Invalid choice. Try again.");

    if (dir == 1) {
        printf("\nEnter distance in miles: ");
        scanf("%lf", &input);
        result = input * MI_TO_KM;
        printf("%.2f miles = %.2f km\n", input, result);
    } else {
        printf("\nEnter distance in kilometers: ");
        scanf("%lf", &input);
        result = input / MI_TO_KM;
        printf("%.2f km = %.2f miles\n", input, result);
    }
}

void convert_weight(void) {
    // Prompt whether to convert Pounds to Kilograms or vice-versa
    // Calculate the value
    // Print the value and its unit 
    double input, result;

    printf("\n--- Weight ---\n");
    printf("1. Pounds to Kilograms\n");
    printf("2. Kilograms to Pounds\n");

    int dir = get_validated_int(1, 2,
        "Enter direction (1-2): ",
        "Invalid choice. Try again.");

    if (dir == 1) {
        printf("\nEnter weight in pounds: ");
        scanf("%lf", &input);
        result = input * LB_TO_KG;
        printf("%.2f lbs = %.2f kg\n", input, result);
    } else {
        printf("\nEnter weight in kilograms: ");
        scanf("%lf", &input);
        result = input / LB_TO_KG;
        printf("%.2f kg = %.2f lbs\n", input, result);
    }
}

void convert_speed(void) {
    // Prompt whether to convert MPH to KPH or vice-versa
    // Calculate the value
    // Print the value and its unit 
    double input, result;

    printf("\n--- Speed ---\n");
    printf("1. MPH to KPH\n");
    printf("2. KPH to MPH\n");

    int dir = get_validated_int(1, 2,
        "Enter direction (1-2): ",
        "Invalid choice. Try again.");

    if (dir == 1) {
        printf("\nEnter speed in MPH: ");
        scanf("%lf", &input);
        result = input * MI_TO_KM;
        printf("%.2f mph = %.2f kph\n", input, result);
    } else {
        printf("\nEnter speed in KPH: ");
        scanf("%lf", &input);
        result = input / MI_TO_KM;
        printf("%.2f kph = %.2f mph\n", input, result);
    }
}