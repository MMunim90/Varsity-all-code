#include <stdio.h>
#include <ctype.h>

int main()
{
    char email[100];
    int at = 0, dot = 0, valid = 1;
    int at_pos = -1, len = 0;

    printf("Enter an email address: ");
    scanf("%99s", email);

    len = strlen(email);

    for (int i = 0; i < len; i++)
    {
        if (email[i] == '@')
        {
            at++;
            at_pos = i;
        }
    }

    if (at != 1 || at_pos <= 0)
        valid = 0;

    if (valid)
    {
        for (int i = at_pos + 1; i < len; i++)
        {
            if (email[i] == '.')
                dot = i;
        }

        if (dot <= at_pos + 1 || len - dot - 1 < 2)
            valid = 0;
    }

    if (valid)
    {
        for (int i = 0; i < len; i++)
        {
            if (!(isalnum(email[i]) ||
                    email[i] == '.' || email[i] == '_' ||
                    email[i] == '%' || email[i] == '+' ||
                    email[i] == '-' || email[i] == '@'))
            {
                valid = 0;
                break;
            }
        }

        for (int i = dot + 1; i < len; i++)
        {
            if (!isalpha(email[i]))
            {
                valid = 0;
                break;
            }
        }
    }

    if (valid)
        printf("Valid\n");
    else
        printf("Invalid\n");

    return 0;
}
