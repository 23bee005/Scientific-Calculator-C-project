#include <stdio.h>
#include <math.h>
#include <stdlib.h>

void displayMenu() {
    printf("\n==== SCIENTIFIC CALCULATOR ====\n");
    printf("1. Addition\n");
    printf("2. Subtraction\n");
    printf("3. Multiplication\n");
    printf("4. Division\n");
    printf("5. Power (x^y)\n");
    printf("6. Square Root\n");
    printf("7. Logarithm (base e)\n");
    printf("8. Sine (in degrees)\n");
    printf("9. Cosine (in degrees)\n");
    printf("10. Tangent (in degrees)\n");
    printf("11. Exit\n");
    printf("===============================\n");
}

int main() {
    int choice;
    double num1, num2, result;

    while (1) {
        displayMenu();
        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                printf("Enter two numbers: ");
                scanf("%lf %lf", &num1, &num2);
                result = num1 + num2;
                printf("Result: %.2lf\n", result);
                break;

            case 2:
                printf("Enter two numbers: ");
                scanf("%lf %lf", &num1, &num2);
                result = num1 - num2;
                printf("Result: %.2lf\n", result);
                break;

            case 3:
                printf("Enter two numbers: ");
                scanf("%lf %lf", &num1, &num2);
                result = num1 * num2;
                printf("Result: %.2lf\n", result);
                break;

            case 4:
                printf("Enter two numbers: ");
                scanf("%lf %lf", &num1, &num2);
                if (num2 == 0)
                    printf("Error! Division by zero.\n");
                else {
                    result = num1 / num2;
                    printf("Result: %.2lf\n", result);
                }
                break;

            case 5:
                printf("Enter base and exponent: ");
                scanf("%lf %lf", &num1, &num2);
                result = pow(num1, num2);
                printf("Result: %.2lf\n", result);
                break;

            case 6:
                printf("Enter a number: ");
                scanf("%lf", &num1);
                if (num1 < 0)
                    printf("Error! Negative number.\n");
                else {
                    result = sqrt(num1);
                    printf("Result: %.2lf\n", result);
                }
                break;

            case 7:
                printf("Enter a number: ");
                scanf("%lf", &num1);
                if (num1 <= 0)
                    printf("Error! Logarithm undefined for zero or negative numbers.\n");
                else {
                    result = log(num1);
                    printf("Result: %.4lf\n", result);
                }
                break;

            case 8:
                printf("Enter angle in degrees: ");
                scanf("%lf", &num1);
                result = sin(num1 * M_PI / 180);
                printf("Result: %.4lf\n", result);
                break;

            case 9:
                printf("Enter angle in degrees: ");
                scanf("%lf", &num1);
                result = cos(num1 * M_PI / 180);
                printf("Result: %.4lf\n", result);
                break;

            case 10:
                printf("Enter angle in degrees: ");
                scanf("%lf", &num1);
                result = tan(num1 * M_PI / 180);
                printf("Result: %.4lf\n", result);
                break;

            case 11:
                printf("Exiting Calculator. Thank you!\n");
                exit(0);

            default:
                printf("Invalid choice! Please try again.\n");
        }
    }

    return 0;
}
