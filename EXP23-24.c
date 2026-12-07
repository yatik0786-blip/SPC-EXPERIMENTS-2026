#include <stdio.h>
#include <math.h>
int main() {
    int num, original, temp, digits = 0;
    int sum = 0;
    printf("Enter an integer: ");
    scanf("%d", &num);
    original = num;
    for (temp = num; temp != 0; temp /= 10) {
        digits++;
    }
    if (num == 0) {
        digits = 1;
    }

    for (temp = num; temp != 0; temp /= 10) {
        int rem = temp % 10;
        int power = 1;
        for (int i = 0; i < digits; i++) {
            power *= rem;
        }
        sum += power;
    }
    if (sum == original) {
        printf("%d is an Armstrong number.\n", original);
    } else {
        printf("%d is not an Armstrong number.\n", original);
    }
    return 0;
}

