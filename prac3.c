#include <stdio.h>

int main() {
    // write your name and erp number
    printf("student name = Bittu Kumar\n");
    printf("student erp no = 11805\n");

    // integer variable
    int a, b;

    // float variable
    float f;

    // character variable
    char c;

    // double variable
    double d;

    printf("first integer: ");
    scanf("%d", &a);

    printf("enter another integer: ");
    scanf("%d", &b);

    printf("enter a float value: ");
    scanf("%f", &f);

    printf("enter a character: ");
    scanf(" %c", &c);

    printf("enter a double float value: ");
    scanf("%lf", &d);

    // display the entered values using printf
    printf("integer 1: %d\n", a);
    printf("integer 2: %d\n", b);
    printf("float: %f\n", f);
    printf("character: %c\n", c);
    printf("double integer: %lf\n", d);

    // swapping two numbers
    int temp;
    temp = a;
    a = b;
    b = temp;

    printf("integer 1 after swap: %d\n", a);
    printf("integer 2 after swap: %d\n", b);

    return 0;
}