#include <stdio.h>
#include <string.h>

int main() {
    printf("================================================\n");
       printf("NAME: Aniket Kumar\n");
      printf("ERP ID: RU-25-10191\n");
      printf("================================================\n\n");
    char correct_pin[] = "1234";
    char user_input[10];
    int attempts = 3;

    while (attempts > 0) {
        printf("Enter PIN (%d attempts left): ", attempts);
        scanf("%s", user_input);

        if (strcmp(user_input, correct_pin) == 0) {
            printf("Authentication successful!\n");
            break; 
        } else {
            attempts--;
            if (attempts > 0) {
                printf("Wrong PIN. Try again.\n");
            } else {
                printf("Access Denied. Account locked.\n");
            }
        }
    }
    return 0;
}