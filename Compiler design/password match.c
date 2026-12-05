

#include <stdio.h>
#include <string.h>
#include <ctype.h>

int main() {
    char password[100];

    int upper = 0;
    int lower = 0;
    int digit = 0;
    int special = 0;

    printf("Enter your password: ");
    scanf("%99s", password);

    int length = strlen(password);

    // Password length validation
    if (length < 8) {
        printf("Invalid Password!\n");
        printf("Password must be at least 8 characters long.\n");
        return 0;
    }

    for (int i = 0; password[i] != '\0'; i++) {

        if (isupper((unsigned char)password[i])) {
            upper = 1;
        }
        else if (islower((unsigned char)password[i])) {
            lower = 1;
        }
        else if (isdigit((unsigned char)password[i])) {
            digit = 1;
        }
        else {
            special = 1;
        }
    }

    int score = upper + lower + digit + special;

    printf("\nPassword Length: %d\n", length);

    if (length >= 12 && score == 4) {
        printf("Password Strength: STRONG\n");
    }
    else if (score >= 3) {
        printf("Password Strength: MEDIUM\n");
    }
    else {
        printf("Password Strength: WEAK\n");
    }

    return 0;
}
