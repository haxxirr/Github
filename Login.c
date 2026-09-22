#include <stdio.h>
#include <string.h>

int main() {
    char username[30];
    char password[30];
    int attempts = 0;

    while (attempts < 3) {
        printf("\n=== Login System ===\n");

        printf("Enter username: ");
        scanf("%29s", username);

        printf("Enter password: ");
        scanf("%29s", password);

        if (strcmp(username, "admin") == 0 &&
            strcmp(password, "1234") == 0) {

            printf("\nLogin successful! Welcome, admin.\n");
            return 0;
        }

        attempts++;
        printf("\nWrong username or password.\n");
        printf("Attempts left: %d\n", 3 - attempts);
    }

    printf("\nToo many wrong attempts. Access denied.\n");

    return 0;
}