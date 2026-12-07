#include <stdio.h>
int main() {
    int n, marks[100];
    int total = 0, highest, lowest;
    float average;
    /* Part 1: Student marks using 1D array */
    printf("Enter number of students: ");
    scanf("%d", &n);
    printf("Enter marks of %d students:\n", n);
    for (int i = 0; i < n; i++) {
        scanf("%d", &marks[i]);
        total += marks[i];
        if (i == 0) {
            highest = lowest = marks[i];
        } else {
            if (marks[i] > highest) highest = marks[i];
            if (marks[i] < lowest) lowest = marks[i];
        }
    }
    average = (float)total / n;
    printf("\nTotal Marks = %d\n", total);
    printf("Average Marks = %.2f\n", average);
    printf("Highest Marks = %d\n", highest);
    printf("Lowest Marks = %d\n", lowest);
    /* Part 2: Matrix Addition using 2D array */
    int r, c, A[10][10], B[10][10], Sum[10][10];
    printf("\nEnter rows and columns for matrices: ");
    scanf("%d %d", &r, &c);
    printf("Enter elements of Matrix A:\n");
    for (int i = 0; i < r; i++)
        for (int j = 0; j < c; j++)
            scanf("%d", &A[i][j]);
    printf("Enter elements of Matrix B:\n");
    for (int i = 0; i < r; i++)
        for (int j = 0; j < c; j++)
            scanf("%d", &B[i][j]);
    printf("Sum of Matrices (A + B):\n");
    for (int i = 0; i < r; i++) {
        for (int j = 0; j < c; j++) {
            Sum[i][j] = A[i][j] + B[i][j];
            printf("%d\t", Sum[i][j]);
        }
        printf("\n");
    }
    return 0;
}
