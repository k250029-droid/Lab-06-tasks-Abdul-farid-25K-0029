#include <stdio.h>

int main()
{
    int num1, num2, choice,i;
    int result = 0;
    int dividend, divisor, quotient = 0, remainder;
    printf("Choose an operation:\n");
    printf("1. Multiplication\n");
    printf("2. Division\n");
    printf("Enter your choice: ");
    scanf("%d", &choice);
    if (choice == 1)
    {
        printf("Enter two positive numbers\n: ");
        scanf("%d\n %d", &num1, &num2);

        for (i = 0; i < num2; i++)
        {
            result += num1;
        }
        printf("Result of multiplication: %d\n", result);
    }
    else if (choice == 2)
    {
        printf("Enter dividend and divisor: ");
        scanf("%d %d", &dividend, &divisor);

        if (divisor == 0)
        {
            printf("Error: Division by zero is not allowed.\n");
            return 0;
        }
        remainder = dividend;
        while (remainder >= divisor)
        {
            remainder -= divisor;
            quotient++;
        }
        printf("Quotient = %d, Remainder = %d\n", quotient, remainder);
    }
    else
    {
        printf("Invalid choice!\n");
    }
    return 0;
}
