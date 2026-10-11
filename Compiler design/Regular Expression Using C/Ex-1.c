#include <stdio.h>
#include <ctype.h>

int main()
{
    char str[100];
    int valid = 1;

    printf("Enter a string: ");
    scanf("%99s", str);

    for (int i = 0; str[i] != '\0'; i++)
    {
        if (!isdigit(str[i]))
        {
            valid = 0;
            break;
        }
    }

    if (valid)
        printf("Valid\n");
    else
        printf("Invalid\n");

    return 0;
}
