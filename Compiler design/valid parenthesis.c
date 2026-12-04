
#include <stdio.h>
#include <string.h>

int isValid(char str[]) {
    char stack[1000];
    int top = -1;

    for (int i = 0; str[i] != '\0'; i++) {

        if (str[i] == '{') {
            stack[++top] = '{';
        }

        else if (str[i] == '}') {

            if (top == -1) {
                return 0;
            }

            top--;
        }
    }

    return top == -1;
}

int main() {
    char str[1000];

    printf("Enter parentheses: ");
    scanf("%999s", str);

    if (isValid(str)) {
        printf("Valid Parentheses\n");
    }
    else {
        printf("Invalid Parentheses\n");
    }

    return 0;
}
