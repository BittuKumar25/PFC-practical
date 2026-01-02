#include <stdio.h>

int main() {
    //
    printf("Bittu kumar\n");
    printf("ERP 11805 \n");

    int a, b, c;
    scanf("%d %d %d", &a, &b, &c);

    if (a > b) {
        if (a > c) {
            printf(" a is greater");
        }
    }
    else {
        if (b > c) {
            printf("b is greater ");
        }
        else {
            printf("c is greater ");
        }
    }

    return 0;
}