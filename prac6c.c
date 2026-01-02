#include <stdio.h>

int isPrime(int num);
int factorial(int num);

int isPrime(int num) {
    if (num <= 1)
        return 0;

    for (int i = 2; i <= num / 2; i++) {
        if (num % i == 0)
            return 0;
    }
    return 1;
}

int factorial(int num) {
    int fact = 1;

    for (int i = 1; i <= num; i++) {
        fact = fact * i;
    }
    return fact;
}

int main() {
    int n;
printf("Bittu Kumar") ;
printf ("ERP NO :11805") ;
    printf("Enter a number: ");
    scanf("%d", &n);

    if (isPrime(n))
        printf("%d is a Prime number\n", n);
    else
        printf("%d is NOT a Prime number\n", n);

    printf("Factorial of %d is %d\n", n, factorial(n));

    return 0;
}
