#include <stdio.h>

void sum(int x, int y) {
    int sum = x + y;
    printf("The sum of %d and %d is %d\n", x, y, sum);
}

void diff(int x, int y) {
    int diff = x - y;
    printf("The difference of %d and %d is %d\n", x, y, diff);
}

void prod(int x, int y) {
    int prod = x * y;
    printf("The product of %d and %d is %d\n", x, y, prod);
}

void quotient(int x, int y) {
    if (y == 0) {
        printf("Division by zero is not possible!\n");
        return;
    }

    int quotient = x / y;
    printf("The quotient of %d and %d is %d\n", x, y, quotient);
}

int main() {
    char cont = 'y';

    while (cont == 'y' || cont == 'Y') {
        int opt, n1, n2;

        printf("\nCalculator\n");
        printf("Choose The Option Number\n");
        printf("1. Addition\n");
        printf("2. Subtraction\n");
        printf("3. Multiplication\n");
        printf("4. Division\n");

        scanf("%d", &opt);

        printf("Enter first number: ");
        scanf("%d", &n1);

        printf("Enter second number: ");
        scanf("%d", &n2);

        switch (opt) {
            case 1:
                sum(n1, n2);
                break;

            case 2:
                diff(n1, n2);
                break;

            case 3:
                prod(n1, n2);
                break;

            case 4:
                quotient(n1, n2);
                break;

            default:
                printf("Invalid option!\n");
        }

        printf("Do you want to continue? (y/n): ");
        scanf(" %c", &cont);
    }

    printf("Calculator closed.\n");

    return 0;
}