#include <stdio.h>
int main() {
    int num, temp, count = 0, reverse = 0;
    printf("Enter an integer: ");
    scanf("%d", &num);

    temp = num;
    if (temp == 0) {
        count = 1;
    } else {
        while (temp != 0) {
            int rem = temp % 10;
            reverse = reverse * 10 + rem;
            count++;
            temp /= 10;
        }
    }
    printf("Number of digits = %d\n", count);
    printf("Reverse of %d = %d\n", num, reverse);
    return 0;
}
