#include <stdio.h>

int main()
{
    char str[200];
    int i = 0;

    printf("Enter a string: ");
    fgets(str, sizeof(str), stdin);

    while (str[i] != '\0' && str[i] != '\n')
        i++;

    printf("Number of characters = %d", i);

    return 0;
}

// Q82. Print each character of a string on a new line.

#include <stdio.h>

int main()
{
    char str[200];
    int i;

    printf("Enter a string: ");
    fgets(str, sizeof(str), stdin);

    for (i = 0; str[i] != '\0' && str[i] != '\n'; i++)
        printf("%c\n", str[i]);

    return 0;
}

// Q83. Count vowels and consonants in a string.

#include <stdio.h>

int main()
{
    char str[200], ch;
    int i, vowels = 0, consonants = 0;

    printf("Enter a string: ");
    fgets(str, sizeof(str), stdin);

    for (i = 0; str[i] != '\0'; i++)
    {
        ch = str[i];

        if ((ch >= 'a' && ch <= 'z') || (ch >= 'A' && ch <= 'Z'))
        {
            if (ch == 'a' || ch == 'e' || ch == 'i' || ch == 'o' || ch == 'u' ||
                ch == 'A' || ch == 'E' || ch == 'I' || ch == 'O' || ch == 'U')
                vowels++;
            else
                consonants++;
        }
    }

    printf("Vowels = %d\nConsonants = %d", vowels, consonants);

    return 0;
}

// Q84. Convert a lowercase string to uppercase without using built-in functions.

#include <stdio.h>

int main()
{
    char str[200];
    int i;

    printf("Enter a lowercase string: ");
    fgets(str, sizeof(str), stdin);

    for (i = 0; str[i] != '\0'; i++)
    {
        if (str[i] >= 'a' && str[i] <= 'z')
            str[i] = str[i] - 32;
    }

    printf("Uppercase string: %s", str);

    return 0;
}

// Q85. Reverse a string.

#include <stdio.h>

int main()
{
    char str[200], temp;
    int i, len = 0;

    printf("Enter a string: ");
    fgets(str, sizeof(str), stdin);

    while (str[len] != '\0' && str[len] != '\n')
        len++;

    for (i = 0; i < len / 2; i++)
    {
        temp = str[i];
        str[i] = str[len - 1 - i];
        str[len - 1 - i] = temp;
    }

    str[len] = '\0';

    printf("Reversed string: %s", str);

    return 0;
}

// Q86. Check if a string is a palindrome.

#include <stdio.h>

int main()
{
    char str[200];
    int i, len = 0, flag = 1;

    printf("Enter a string: ");
    fgets(str, sizeof(str), stdin);

    while (str[len] != '\0' && str[len] != '\n')
        len++;

    for (i = 0; i < len / 2; i++)
    {
        if (str[i] != str[len - 1 - i])
        {
            flag = 0;
            break;
        }
    }

    if (flag)
        printf("Palindrome");
    else
        printf("Not a palindrome");

    return 0;
}

// Q87. Count spaces, digits, and special characters in a string.

#include <stdio.h>

int main()
{
    char str[200];
    int i, spaces = 0, digits = 0, special = 0;

    printf("Enter a string: ");
    fgets(str, sizeof(str), stdin);

    for (i = 0; str[i] != '\0' && str[i] != '\n'; i++)
    {
        if (str[i] == ' ')
            spaces++;
        else if (str[i] >= '0' && str[i] <= '9')
            digits++;
        else if (!((str[i] >= 'a' && str[i] <= 'z') ||
                   (str[i] >= 'A' && str[i] <= 'Z')))
            special++;
    }

    printf("Spaces = %d\nDigits = %d\nSpecial characters = %d",
           spaces, digits, special);

    return 0;
}

// Q88. Replace spaces with hyphens in a string.

#include <stdio.h>

int main()
{
    char str[200];
    int i;

    printf("Enter a string: ");
    fgets(str, sizeof(str), stdin);

    for (i = 0; str[i] != '\0'; i++)
        if (str[i] == ' ')
            str[i] = '-';

    printf("%s", str);

    return 0;
}

// Q89. Count frequency of a given character in a string.

#include <stdio.h>

int main()
{
    char str[200], ch;
    int i, count = 0;

    printf("Enter a string: ");
    fgets(str, sizeof(str), stdin);

    printf("Enter character: ");
    scanf("%c", &ch);

    for (i = 0; str[i] != '\0'; i++)
        if (str[i] == ch)
            count++;

    printf("Frequency = %d", count);

    return 0;
}

// Q90. Toggle case of each character in a string.

#include <stdio.h>

int main()
{
    char str[200];
    int i;

    printf("Enter a string: ");
    fgets(str, sizeof(str), stdin);

    for (i = 0; str[i] != '\0'; i++)
    {
        if (str[i] >= 'a' && str[i] <= 'z')
            str[i] -= 32;
        else if (str[i] >= 'A' && str[i] <= 'Z')
            str[i] += 32;
    }

    printf("%s", str);

    return 0;
}