#include <stdio.h>
#include <math.h>

void displayMenu() {
    printf("Simple Calculator\n");
    printf("1. Addition\n");
    printf("2. Subtraction\n");
    printf("3. Multiplication\n");
    printf("4. Division\n");
    printf("5. Square Root\n");
    printf("6. Exponentiation\n");
    printf("7. Exit\n");
    printf("Enter your choice: ");
}

float add(float num1, float num2) { return num1 + num2; }
float subtract(float num1, float num2) { return num1 - num2; }
float multiply(float num1, float num2) { return num1 * num2; }
float divide(float num1, float num2) { return (num2 != 0) ? num1 / num2 : 0; }
float squareRoot(float num) { return (num >= 0) ? sqrt(num) : -1; }
float exponentiate(float base, float exp) { return pow(base, exp); }

int main() {
    int choice;
    float num1, num2, result;

    while (1) {
        displayMenu();
        scanf("%d", &choice);

        if (choice == 7) {
            printf("Exiting the calculator. Goodbye!\n");
            break;
        }

        if (choice != 5) {
            printf("Enter first number: ");
            scanf("%f", &num1);
            printf("Enter second number: ");
            scanf("%f", &num2);
        } else {
            printf("Enter number for square root: ");
            scanf("%f", &num1);
        }

        switch (choice) {
            case 1:
                result = add(num1, num2);
                printf("Result: %.2f\n", result);
                break;
            case 2:
                result = subtract(num1, num2);
                printf("Result: %.2f\n", result);
                break;
            case 3:
                result = multiply(num1, num2);
                printf("Result: %.2f\n", result);
                break;
            case 4:
                if (num2 == 0) {
                    printf("Error: Division by zero is not allowed.\n");
                } else {
                    result = divide(num1, num2);
                    printf("Result: %.2f\n", result);
                }
                break;
            case 5:
                result = squareRoot(num1);
                if (result == -1) {
                    printf("Error: Negative number for square root.\n");
                } else {
                    printf("Result: %.2f\n", result);
                }
                break;
            case 6:
                result = exponentiate(num1, num2);
                printf("Result: %.2f\n", result);
                break;
            default:
                printf("Invalid choice. Please try again.\n");
        }
    }

    return 0;
}
