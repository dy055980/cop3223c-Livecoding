#include <stdio.h>
#include "mathlib.h"

int get_validated_int(const char *prompt, const char *err);

int main(void) {
    int choice;
    int value; int lo; int hi;
    double base; int exp;
    int n;
    int a; int b; 
    int len; int arr[100];
    int i;
    long long num;

    do {
        printf("\n= Math Toolkit =\n");
        printf("1. Clamp a value\n");
        printf("2. Compute a power\n");
        printf("3. Prime check\n");
        printf("4. GCD\n");
        printf("5. Array Average\n");
        printf("6. Count Digits\n");
        printf("7. Quit\n");

        choice = get_validated_int(
            "Enter choice (1-7): ",
            "Invalid choice. Try again.");
            while (choice < 1 || choice > 7){
                printf("Invalid choice. Try again.\n");
                choice = get_validated_int(
            "Enter choice (1-7): ",
            "Invalid choice. Try again.");
            }


        switch (choice) {
            case 1: 
            printf("Enter value, lo, hi: ");
            while (getchar() != '\n');
            scanf("%d %d %d", &value, &lo, &hi);
            printf("clamp(%d, %d, %d) = %d\n", value, lo, hi, clamp(value, lo, hi));           
            break;

            case 2: 
            printf("Enter base and exponent: ");
            while (getchar() != '\n');
            scanf("%lf %d", &base, &exp);
            printf("power(%.2f, %d = %.2f)\n", base, exp, power(base, exp));

            break;

            case 3:       
            n = get_validated_int("Enter n: ", "Invalid input");
            printf("%d is %sprime.\n", n, is_prime(n) ? "" : "not ");
            
            break;

            case 4:        
            printf("Enter a and b: ");
            while (getchar() != '\n');
            scanf("%d %d", &a, &b);
            printf("gcd(%d %d) = %d\n", a, b, gcd(a, b));
            
            break;

            case 5:        
            printf("Enter the count then values: ");
            scanf("%d", &len);
            for (i=0; i < len; i++) {
                scanf("%d", &arr[i]);
            }
            printf("Average = %.2f\n", average(arr, len));
            break;

            case 6:        
            printf("Enter integer: ");
            scanf("%lld", &num);
            printf("%lld has %d digits.\n",num, count_digits(num));
            break;

            case 7: printf("Goodbye!\n");  break;
        }

    } while (choice != 7);

    return 0;
}

int get_validated_int(const char *prompt, const char *err) {
    int value;

    printf("%s", prompt);

    while (1) {
        if (scanf("%d", &value) != 1) {
            while (getchar() != '\n');
            printf("%s\n%s", err, prompt);
        }
         else {
            return value;
        }
    }
        
    
}