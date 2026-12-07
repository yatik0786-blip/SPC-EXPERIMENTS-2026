#include <stdio.h>
int main() {
    /* (a) First 10 Fibonacci numbers */
    int t1 = 0, t2 = 1, next;
    printf("(a) First 10 Fibonacci numbers: ");
    for (int i = 1; i <= 10; i++) {
        printf("%d ", t1);
        next = t1 + t2;
        t1 = t2;
        t2 = next;
    }
    printf("\n\n");

    /* (b) Sum of even numbers till N */
    int n, sum = 0;
    printf("(b) Enter N: ");
    scanf("%d", &n);
    for (int i = 2; i <= n; i += 2) {
        sum += i;
    }
    printf("Sum of even numbers till %d = %d\n\n", n, sum);
    /* (c) Demonstrate break, continue, and goto in a loop */
    printf("(c) Demonstrating continue, break, and goto:\n");
    for (int i = 1; i <= 10; i++) {
        if (i == 3) {
            continue; /* Skip 3 */
        }
        if (i == 7) {
            break;    /* Exit loop at 7 */
        }
        printf("%d ", i);
    }
    printf("\n");
    int count = 1;
start_loop:
    if (count <= 3) {
        printf("goto iteration %d\n", count);
        count++;
        goto start_loop;
    }
    return 0;
}
