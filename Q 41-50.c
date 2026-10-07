#include <stdio.h>

int main()
{
    int n, first, last, temp, divisor = 1;

    printf("Enter a number: ");
    scanf("%d", &n);

    temp = n;
    last = temp % 10;

    while (temp >= 10)
    {
        temp /= 10;
        divisor *= 10;
    }

    first = temp;
    n = n - first * divisor - last;
    n = n + last * divisor + first;

    printf("Number after swapping: %d", n);

    return 0;
}

// Q42. Write a C program to check whether a number is a perfect number.

#include <stdio.h>

int main()
{
    int n, i, sum = 0;

    printf("Enter a number: ");
    scanf("%d", &n);

    for (i = 1; i < n; i++)
    {
        if (n % i == 0)
            sum += i;
    }

    if (sum == n && n > 0)
        printf("Perfect number");
    else
        printf("Not a perfect number");

    return 0;
}

// Q43. Write a C program to check whether a number is a strong number.

#include <stdio.h>

int main()
{
    int n, temp, digit, i, fact, sum = 0;

    printf("Enter a number: ");
    scanf("%d", &n);

    temp = n;

    while (temp > 0)
    {
        digit = temp % 10;
        fact = 1;

        for (i = 1; i <= digit; i++)
            fact *= i;

        sum += fact;
        temp /= 10;
    }

    if (sum == n)
        printf("Strong number");
    else
        printf("Not a strong number");

    return 0;
}

// Q44. Find the sum of the series 1 + 3/4 + 5/6 + 7/8 + ... for n terms.

#include <stdio.h>

int main()
{
    int n, i;
    float sum = 0;

    printf("Enter number of terms: ");
    scanf("%d", &n);

    for (i = 1; i <= n; i++)
        sum += (float)(2 * i - 1) / (2 * i);

    printf("Sum = %.2f", sum);

    return 0;
}

// Q45. Find the sum of the series 2/3 + 4/7 + 6/11 + 8/15 + ... for n terms.

#include <stdio.h>

int main()
{
    int n, i;
    float sum = 0;

    printf("Enter number of terms: ");
    scanf("%d", &n);

    for (i = 1; i <= n; i++)
        sum += (float)(2 * i) / (4 * i - 1);

    printf("Sum = %.2f", sum);

    return 0;
}

// Q46. Write a C program to print a 5x5 star pattern.

#include <stdio.h>

int main()
{
    int i, j;

    for (i = 1; i <= 5; i++)
    {
        for (j = 1; j <= 5; j++)
            printf("* ");

        printf("\n");
    }

    return 0;
}

// Q47. Write a C program to print a right-angled star triangle.

#include <stdio.h>

int main()
{
    int i, j;

    for (i = 1; i <= 5; i++)
    {
        for (j = 1; j <= i; j++)
            printf("*");

        printf("\n");
    }

    return 0;
}

// Q48. Write a C program to print the number pattern 1, 12, 123, 1234, 12345.

#include <stdio.h>

int main()
{
    int i, j;

    for (i = 1; i <= 5; i++)
    {
        for (j = 1; j <= i; j++)
            printf("%d", j);

        printf("\n");
    }

    return 0;
}

// Q49. Write a C program to print the pattern 5, 45, 345, 2345, 12345.

#include <stdio.h>

int main()
{
    int i, j;

    for (i = 1; i <= 5; i++)
    {
        for (j = 6 - i; j <= 5; j++)
            printf("%d", j);

        printf("\n");
    }

    return 0;
}

// Q50. Write a C program to print an inverted right-angled star triangle.

#include <stdio.h>

int main()
{
    int i, j, space;

    for (i = 5; i >= 1; i--)
    {
        for (space = 5; space > i; space--)
            printf(" ");

        for (j = 1; j <= i; j++)
            printf("*");

        printf("\n");
    }

    return 0;
}