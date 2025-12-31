#include <stdio.h>

int sumOfDigits(int n) {
    int sum = 0;
    while (n > 0) {
        sum += n % 10; 
        n = n / 10;   
    }
    return sum;
}

int main() {
     printf("================================================\n");
       printf("NAME: Aniket Kumar\n");
      printf("ERP ID: RU-25-10191\n");
      printf("================================================\n\n");
    int n = 4123;
    printf("Sum of digits of %d = %d\n", n, sumOfDigits(n));
    return 0;
}