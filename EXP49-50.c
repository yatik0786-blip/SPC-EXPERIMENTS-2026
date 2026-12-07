#include <stdio.h>
int main() {
    int r, c, A[10][10], T[10][10];
    printf("Enter rows and columns of the matrix: ");
    scanf("%d %d", &r, &c);
    printf("Enter elements of the matrix:\n");
    for (int i = 0; i < r; i++) {
        for (int j = 0; j < c; j++) {
            scanf("%d", &A[i][j]);
            T[j][i] = A[i][j];
        }
    }
    printf("Transpose of the Matrix:\n");
    for (int i = 0; i < c; i++) {
        for (int j = 0; j < r; j++) {
            printf("%d\t", T[i][j]);
        }
        printf("\n");
    }
    return 0;
}

 