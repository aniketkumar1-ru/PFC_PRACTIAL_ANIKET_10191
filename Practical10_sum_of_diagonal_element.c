#include <stdio.h>

int main() {
        printf("================================================\n");
        printf("NAME: Aniket Kumar\n");
        printf("ERP ID: RU-25-10191\n");
        printf("================================================\n\n");
    int mat[3][3] = {{1, 2, 3}, {4, 5, 6}, {7, 8, 9}};
    int sum = 0;

    for (int i = 0; i < 3; i++) {
        sum += mat[i][i];
    }

    printf("Sum of diagonal: %d", sum);
    return 0;
}