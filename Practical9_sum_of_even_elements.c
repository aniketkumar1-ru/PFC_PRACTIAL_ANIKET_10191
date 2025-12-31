#include <stdio.h>

int main() {
     printf("================================================\n");
       printf("NAME: Aniket Kumar\n");
      printf("ERP ID: RU-25-10191\n");
      printf("================================================\n\n");
    int arr[] = {1, 2, 3, 4, 5, 6};
    int n = 6, sum = 0;

    for (int i = 0; i < n; i++) {
        if (arr[i] % 2 == 0) {
            sum += arr[i];
        }
    }

    printf("Sum of even elements: %d", sum);
    return 0;
}