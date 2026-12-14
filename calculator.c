#include <stdio.h>

int main(void)
{
    int choice;
    double a, b;

    printf("===== Basic Calculator =====\n");
    printf("1. Addition\n");
    printf("2. Subtraction\n");
    printf("3. Multiplication\n");
    printf("4. Division\n");
    printf("Enter your choice (1-4): ");

    if (scanf("%d", &choice) != 1 || choice < 1 || choice > 4) {
        printf("Error: Invalid choice.\n");
        return 1;
    }

    printf("Enter two numbers: ");
    if (scanf("%lf %lf", &a, &b) != 2) {
        printf("Error: Invalid number.\n");
        return 1;
    }

    switch (choice) {
        case 1:
            printf("Result: %.2lf\n", a + b);
            break;
        case 2:
            printf("Result: %.2lf\n", a - b);
            break;
        case 3:
            printf("Result: %.2lf\n", a * b);
            break;
        case 4:
            if (b == 0)
                printf("Error: Cannot divide by zero.\n");
            else
                printf("Result: %.2lf\n", a / b);
            break;
    }

    return 0;
}
