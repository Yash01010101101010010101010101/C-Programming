#include <stdio.h>

int main()
{
    char str[200], result[200];
    int i, j = 0;

    printf("Enter a string: ");
    fgets(str, sizeof(str), stdin);

    for (i = 0; str[i] != '\0'; i++)
    {
        if (str[i] != 'a' && str[i] != 'e' && str[i] != 'i' &&
            str[i] != 'o' && str[i] != 'u' && str[i] != 'A' &&
            str[i] != 'E' && str[i] != 'I' && str[i] != 'O' &&
            str[i] != 'U')
            result[j++] = str[i];
    }

    result[j] = '\0';

    printf("String without vowels: %s", result);

    return 0;
}

// Q92. Find the first repeating lowercase alphabet in a string.

#include <stdio.h>

int main()
{
    char str[200];
    int freq[26] = {0}, i;

    printf("Enter a string: ");
    fgets(str, sizeof(str), stdin);

    for (i = 0; str[i] != '\0'; i++)
    {
        if (str[i] >= 'a' && str[i] <= 'z')
        {
            if (freq[str[i] - 'a'] == 1)
            {
                printf("First repeating character = %c", str[i]);
                return 0;
            }

            freq[str[i] - 'a']++;
        }
    }

    printf("No repeating lowercase alphabet");

    return 0;
}

// Q93. Check if two strings are anagrams of each other.

#include <stdio.h>

int main()
{
    char a[200], b[200];
    int freq[256] = {0}, i, flag = 1;

    printf("Enter first string: ");
    fgets(a, sizeof(a), stdin);

    printf("Enter second string: ");
    fgets(b, sizeof(b), stdin);

    for (i = 0; a[i] != '\0' && a[i] != '\n'; i++)
        freq[(unsigned char)a[i]]++;

    for (i = 0; b[i] != '\0' && b[i] != '\n'; i++)
        freq[(unsigned char)b[i]]--;

    for (i = 0; i < 256; i++)
        if (freq[i] != 0)
            flag = 0;

    if (flag)
        printf("Anagram");
    else
        printf("Not an anagram");

    return 0;
}

// Q94. Find the longest word in a sentence.

#include <stdio.h>

int main()
{
    char str[300], word[100], longest[100];
    int i = 0, j = 0, max = 0;

    printf("Enter a sentence: ");
    fgets(str, sizeof(str), stdin);

    while (1)
    {
        if (str[i] != ' ' && str[i] != '\n' && str[i] != '\0')
            word[j++] = str[i];
        else
        {
            word[j] = '\0';

            if (j > max)
            {
                max = j;
                for (int k = 0; k <= j; k++)
                    longest[k] = word[k];
            }

            j = 0;
        }

        if (str[i] == '\0' || str[i] == '\n')
            break;

        i++;
    }

    printf("Longest word: %s", longest);

    return 0;
}

// Q95. Check if one string is a rotation of another.

#include <stdio.h>
#include <string.h>

int main()
{
    char a[200], b[200], temp[400];
    int i, len1, len2;

    printf("Enter first string: ");
    scanf("%199s", a);

    printf("Enter second string: ");
    scanf("%199s", b);

    len1 = strlen(a);
    len2 = strlen(b);

    if (len1 != len2)
    {
        printf("Not a rotation");
        return 0;
    }

    strcpy(temp, a);
    strcat(temp, a);

    if (strstr(temp, b) != NULL)
        printf("Rotation");
    else
        printf("Not a rotation");

    return 0;
}

// Q96. Reverse each word in a sentence without changing the word order.

#include <stdio.h>

int main()
{
    char str[300], temp;
    int i, start = 0, end;

    printf("Enter a sentence: ");
    fgets(str, sizeof(str), stdin);

    for (i = 0; ; i++)
    {
        if (str[i] == ' ' || str[i] == '\n' || str[i] == '\0')
        {
            end = i - 1;

            while (start < end)
            {
                temp = str[start];
                str[start] = str[end];
                str[end] = temp;

                start++;
                end--;
            }

            start = i + 1;
        }

        if (str[i] == '\0' || str[i] == '\n')
            break;
    }

    printf("%s", str);

    return 0;
}

// Q97. Print the initials of a name.

#include <stdio.h>

int main()
{
    char name[200];
    int i;

    printf("Enter full name: ");
    fgets(name, sizeof(name), stdin);

    for (i = 0; name[i] != '\0'; i++)
    {
        if (i == 0 || name[i - 1] == ' ')
            if (name[i] != ' ' && name[i] != '\n')
                printf("%c.", name[i]);
    }

    return 0;
}

// Q98. Print initials of a name with the surname displayed in full.

#include <stdio.h>

int main()
{
    char name[200];
    int i, start = 0, last = 0;

    printf("Enter full name: ");
    fgets(name, sizeof(name), stdin);

    for (i = 0; name[i] != '\0' && name[i] != '\n'; i++)
        if (name[i] == ' ')
            last = i + 1;

    for (i = 0; i < last; i++)
    {
        if (i == 0 || name[i - 1] == ' ')
            if (name[i] != ' ')
                printf("%c. ", name[i]);
    }

    printf("%s", name + last);

    return 0;
}

// Q99. Change the date format from dd/04/yyyy to dd-Apr-yyyy.

#include <stdio.h>

int main()
{
    int day, month, year;

    printf("Enter date in dd/mm/yyyy format: ");
    scanf("%d/%d/%d", &day, &month, &year);

    if (month == 4)
        printf("%02d-Apr-%04d", day, year);
    else
        printf("Month is not April");

    return 0;
}

// Q100. Print all sub-strings of a string.

#include <stdio.h>

int main()
{
    char str[100];
    int i, j, k;

    printf("Enter a string: ");
    scanf("%99s", str);

    for (i = 0; str[i] != '\0'; i++)
    {
        for (j = i; str[j] != '\0'; j++)
        {
            for (k = i; k <= j; k++)
                printf("%c", str[k]);

            printf("\n");
        }
    }

    return 0;
}