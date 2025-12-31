#include <stdio.h>

int main() {
        printf("================================================\n");
        printf("NAME: Aniket Kumar\n");
        printf("ERP ID: RU-25-10191\n");
        printf("================================================\n\n");
    int mat[2][3] = {{1, 2, 3}, {4, 5, 6}};

    for (int i = 0; i < 2; i++) {
        int rowSum = 0;
        for (int j = 0; j < 3; j++) {
            rowSum += mat[i][j];
        }
        printf("Sum of Row %d: %d\n", i + 1, rowSum);
    }
    return 0;
}