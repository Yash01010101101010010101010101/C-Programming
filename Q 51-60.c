#include <stdio.h>

int main()
{
    int i, j , space;

    for (i = 1; i <= 5; i++)
    {
        for (space = 1; space <= 5 - i; space++)
            printf(" ");

        for (j = 6 - i; j <= 5; j++)
            printf("%d", j);

        printf("\n");
    }

    return 0;
}

// Q52. Write a C program to print a star pattern with 1, 3, 5, 3 and 1 stars.

#include <stdio.h>

int main()
{
    int i, j, rows[] = {1, 3, 5, 3, 1};

    for (i = 0; i < 5; i++)
    {
        for (j = 1; j <= rows[i]; j++)
            printf("*\n");

        printf("\n");
    }

    return 0;
}

// Q53. Write a C program to print a diamond star pattern.

#include <stdio.h>

int main()
{
    int i, j;

    for (i = 1; i <= 5; i++)
    {
        for (j = 1; j <= 2 * i - 1; j++)
            printf("*");

        printf("\n");
    }

    for (i = 4; i >= 1; i--)
    {
        for (j = 1; j <= 2 * i - 1; j++)
            printf("*");

        printf("\n");
    }

    return 0;
}

// Q54. Write a C program to print a centered diamond star pattern.

#include <stdio.h>

int main()
{
    int i, j;

    for (i = 1; i <= 4; i++)
    {
        for (j = 1; j <= 4 - i; j++)
            printf(" ");

        for (j = 1; j <= 2 * i - 1; j++)
            printf("*");

        printf("\n");
    }

    for (i = 3; i >= 1; i--)
    {
        for (j = 1; j <= 4 - i; j++)
            printf(" ");

        for (j = 1; j <= 2 * i - 1; j++)
            printf("*");

        printf("\n");
    }

    return 0;
}

// Q55. Write a C program to print all prime numbers from 1 to n.

#include <stdio.h>

int main()
{
    int n, i, j, prime;

    printf("Enter the limit: ");
    scanf("%d", &n);

    for (i = 2; i <= n; i++)
    {
        prime = 1;

        for (j = 2; j <= i / 2; j++)
        {
            if (i % j == 0)
            {
                prime = 0;
                break;
            }
        }

        if (prime)
            printf("%d ", i);
    }

    return 0;
}

// Q56. Write a C program to read and display a one-dimensional array.

#include <stdio.h>

int main()
{
    int a[100], n, i;

    printf("Enter array size: ");
    scanf("%d", &n);

    printf("Enter array elements:\n");

    for (i = 0; i < n; i++)
        scanf("%d", &a[i]);

    printf("Array elements: ");

    for (i = 0; i < n; i++)
        printf("%d ", a[i]);

    return 0;
}

// Q57. Write a C program to find the sum of array elements.

#include <stdio.h>

int main()
{
    int a[100], n, i, sum = 0;

    printf("Enter array size: ");
    scanf("%d", &n);

    for (i = 0; i < n; i++)
    {
        scanf("%d", &a[i]);
        sum += a[i];
    }

    printf("Sum = %d", sum);

    return 0;
}

// Q58. Write a C program to find the maximum and minimum elements in an array.

#include <stdio.h>

int main()
{
    int a[100], n, i, max, min;

    printf("Enter array size: ");
    scanf("%d", &n);

    for (i = 0; i < n; i++)
        scanf("%d", &a[i]);

    max = min = a[0];

    for (i = 1; i < n; i++)
    {
        if (a[i] > max)
            max = a[i];

        if (a[i] < min)
            min = a[i];
    }

    printf("Maximum = %d\nMinimum = %d", max, min);

    return 0;
}

// Q59. Write a C program to count even and odd elements in an array.

#include <stdio.h>

int main()
{
    int a[100], n, i, even = 0, odd = 0;

    printf("Enter array size: ");
    scanf("%d", &n);

    for (i = 0; i < n; i++)
    {
        scanf("%d", &a[i]);

        if (a[i] % 2 == 0)
            even++;
        else
            odd++;
    }

    printf("Even = %d\nOdd = %d", even, odd);

    return 0;
}

// Q60. Write a C program to count positive, negative and zero elements in an array.

#include <stdio.h>

int main()
{
    int a[100], n, i, positive = 0, negative = 0, zero = 0;

    printf("Enter array size: ");
    scanf("%d", &n);

    for (i = 0; i < n; i++)
    {
        scanf("%d", &a[i]);

        if (a[i] > 0)
            positive++;
        else if (a[i] < 0)
            negative++;
        else
            zero++;
    }

    printf("Positive = %d\nNegative = %d\nZero = %d",
           positive, negative, zero);

    return 0;
}