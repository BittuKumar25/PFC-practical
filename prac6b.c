include <stdio.h>

int add(int a, int b) {
    return a + b;
}

int main() {
    printf("Bittu Kumar \n");
    printf(" ERP NO : 11805 \n");

    int a, b;
    scanf("%d %d", &a, &b);

    int result = add(a, b);
    printf("%d\n", result);

    return 0;
}