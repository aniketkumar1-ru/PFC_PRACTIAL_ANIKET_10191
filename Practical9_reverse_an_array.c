#include <stdio.h>

int main() {
     printf("================================================\n");
       printf("NAME: Aniket Kumar\n");
      printf("ERP ID: RU-25-10191\n");
      printf("================================================\n\n");
    int arr[] = {1, 2, 3, 4, 5};
    int n = 5;

    for (int i = 0; i < n / 2; i++) {
        int temp = arr[i];
        arr[i] = arr[n - 1 - i];
        arr[n - 1 - i] = temp;
    }

    printf("Reversed array: ");
    for (int i = 0; i < n; i++) printf("%d ", arr[i]);
    return 0;
}