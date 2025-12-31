#include <stdio.h>

int main() {
     printf("================================================\n");
       printf("NAME: Aniket Kumar\n");
      printf("ERP ID: RU-25-10191\n");
      printf("================================================\n\n");
    int a, b;
    printf("Enter starting number (a): ");
    scanf("%d", &a);
    printf("Enter ending number (b): ");
    scanf("%d", &b);

    printf("Numbers from %d to %d:\n", a, b);
    for (int i = a; i <= b; i++) {
        printf("%d ", i);
    }
    return 0;
}