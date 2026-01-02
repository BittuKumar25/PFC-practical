#include <stdio.h>

// Function declaration
void swap(int *a, int *b);

// Function definition
void swap(int *a, int *b) {
    int temp;
    temp = *a;
    *a = *b;
    *b = temp;
}

int main() {
    int x, y;
    printf ("Bittu Kumar") ;
    printf ("ERP NO: 11805" ) ;

    printf("Enter two numbers:\n");
    scanf("%d %d", &x, &y);

    printf("Before swapping:\n");
    printf("x = %d, y = %d\n", x, y);

    // Function call (pass by reference)
    swap(&x, &y);

    printf("After swapping:\n");
    printf("x = %d, y = %d\n", x, y);

    return 0;
}
