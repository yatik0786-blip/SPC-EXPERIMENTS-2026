#include <stdio.h>
long long factorial(int n) {
    long long fact = 1;
    for (int i = 1; i <= n; i++) {
        fact *= i;
    }
    return fact;
}
int isPrime(int n) {
    if (n <= 1) {
        return 0;
    }
    for (int i = 2; i * i <= n; i++) {
        if (n % i == 0) {
            return 0;
        }
    }
    return 1;
}
void swap(int *a, int *b) {
    int temp = *a;
    *a = *b;
    *b = temp;
}
int main() {
    int num, a, b;
    printf("Enter a number for factorial and prime check: ");
    scanf("%d", &num);
    printf("(a) Factorial of %d = %lld\n", num, factorial(num));
    printf("(b) %d is %s\n", num, isPrime(num) ? "a Prime number." : "not a Prime number.");
    printf("\nEnter two numbers to swap (a b): ");
    scanf("%d %d", &a, &b);
    printf("Before swap: a = %d, b = %d\n", a, b);
    swap(&a, &b);
    printf("(c) After swap: a = %d, b = %d\n", a, b);
    return 0;
}


 