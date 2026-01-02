#include <stdio.h>

int main() {
    // Write C code here
    printf("Bittu kumar\n");
    printf("ERP 11805 \n");

    int num1, num2;
    printf("enter a number :\n");
    scanf("%d %d", &num1, &num2);

    char operator;
    printf("enter an operator (+,-,*,/):");
    scanf(" %c", &operator);

    switch (operator)
    {
        case '+':
            printf(" sum is %d", num1 + num2);
            break;

        case '-':
            printf("Difference is %d", num1 - num2);
            break;

        case '*':
            printf(" Multiplication is %d", num1 * num2);
            break;

        case '/':
            printf("Division is %d", num1 / num2);
            break;

        default:
            printf("operator is wrong ");
    }

    return 0;
}