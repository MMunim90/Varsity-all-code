
#include <stdio.h>
#include <string.h>

int isValid(char str[]) {
    char stack[1000];
    int top = -1;

    for (int i = 0; str[i] != '\0'; i++) {

        // Opening brackets
        if (str[i] == '{' || str[i] == '(' || str[i] == '[') {
            stack[++top] = str[i];
        }

        // Closing brackets
        else if (str[i] == '}' || str[i] == ')' || str[i] == ']') {

            // Stack is empty
            if (top == -1) {
                return 0;
            }

            // Check matching pair
            if (str[i] == '}' && stack[top] != '{') {
                return 0;
            }

            if (str[i] == ')' && stack[top] != '(') {
                return 0;
            }

            if (str[i] == ']' && stack[top] != '[') {
                return 0;
            }

            // Pop from stack
            top--;
        }
    }

    // Stack must be empty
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
