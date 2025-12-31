#include <stdio.h>

int main() {
     printf("================================================\n");
       printf("NAME: Aniket Kumar\n");
      printf("ERP ID: RU-25-10191\n");
      printf("================================================\n\n");
    int limit, sum = 0;
    printf("Enter the limit: ");
    scanf("%d", &limit);

    for (int i = 1; i <= limit; i++) {
        if (i % 2 != 0) {
            continue; // Skip the addition if the number is odd
        }
        sum += i;
    }

    printf("The sum of even numbers is: %d\n", sum);
    return 0;
}