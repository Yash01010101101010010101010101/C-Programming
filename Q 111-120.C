#include <stdio.h>

int main()
{
    int a[100], n, k, i, j, found;

    printf("Enter array size: ");
    scanf("%d", &n);

    for (i = 0; i < n; i++)
        scanf("%d", &a[i]);

    printf("Enter window size: ");
    scanf("%d", &k);

    if (k < 1 || k > n)
    {
        printf("Invalid window size");
        return 0;
    }

    for (i = 0; i <= n - k; i++)
    {
        found = 0;

        for (j = i; j < i + k; j++)
        {
            if (a[j] < 0)
            {
                printf("%d ", a[j]);
                found = 1;
                break;
            }
        }

        if (!found)
            printf("0 ");
    }

    return 0;
}

// Q112. Find the maximum sum of any contiguous subarray using Kadane's algorithm.

#include <stdio.h>

int main()
{
    int a[100], n, i, current, maximum;

    printf("Enter array size: ");
    scanf("%d", &n);

    for (i = 0; i < n; i++)
        scanf("%d", &a[i]);

    current = maximum = a[0];

    for (i = 1; i < n; i++)
    {
        if (current + a[i] > a[i])
            current += a[i];
        else
            current = a[i];

        if (current > maximum)
            maximum = current;
    }

    printf("Maximum subarray sum = %d", maximum);

    return 0;
}

// Q113. Find the kth smallest element in an array.

#include <stdio.h>

int main()
{
    int a[100], n, k, i, j, temp;

    printf("Enter array size: ");
    scanf("%d", &n);

    for (i = 0; i < n; i++)
        scanf("%d", &a[i]);

    printf("Enter k: ");
    scanf("%d", &k);

    if (k < 1 || k > n)
    {
        printf("Invalid k");
        return 0;
    }

    for (i = 0; i < n - 1; i++)
    {
        for (j = 0; j < n - i - 1; j++)
        {
            if (a[j] > a[j + 1])
            {
                temp = a[j];
                a[j] = a[j + 1];
                a[j + 1] = temp;
            }
        }
    }

    printf("Kth smallest element = %d", a[k - 1]);

    return 0;
}

// Q114. Find the length of the longest substring without repeating characters.

#include <stdio.h>

int main()
{
    char s[200];
    int last[256], i, start = 0, max = 0, len = 0;

    printf("Enter a string: ");
    scanf("%199s", s);

    for (i = 0; i < 256; i++)
        last[i] = -1;

    for (i = 0; s[i] != '\0'; i++)
    {
        if (last[(unsigned char)s[i]] >= start)
            start = last[(unsigned char)s[i]] + 1;

        last[(unsigned char)s[i]] = i;

        len = i - start + 1;

        if (len > max)
            max = len;
    }

    printf("Longest substring length = %d", max);

    return 0;
}

// Q115. Check whether two lowercase strings are anagrams.

#include <stdio.h>

int main()
{
    char s[200], t[200];
    int freq[26] = {0}, i, flag = 1;

    printf("Enter first string: ");
    scanf("%199s", s);

    printf("Enter second string: ");
    scanf("%199s", t);

    for (i = 0; s[i] != '\0'; i++)
        freq[s[i] - 'a']++;

    for (i = 0; t[i] != '\0'; i++)
        freq[t[i] - 'a']--;

    for (i = 0; i < 26; i++)
        if (freq[i] != 0)
            flag = 0;

    if (flag)
        printf("Anagram");
    else
        printf("Not Anagram");

    return 0;
}

// Q116. Find two distinct indices whose elements add up to the target.

#include <stdio.h>

int main()
{
    int a[100], n, target, i, j;

    printf("Enter array size: ");
    scanf("%d", &n);

    for (i = 0; i < n; i++)
        scanf("%d", &a[i]);

    printf("Enter target: ");
    scanf("%d", &target);

    for (i = 0; i < n; i++)
    {
        for (j = i + 1; j < n; j++)
        {
            if (a[i] + a[j] == target)
            {
                printf("%d %d", i, j);
                return 0;
            }
        }
    }

    printf("-1 -1");

    return 0;
}

// Q117. Merge two sorted arrays into one sorted array.

#include <stdio.h>

int main()
{
    int a[100], b[100], c[200];
    int m, n, i = 0, j = 0, k = 0;

    printf("Enter size of first array: ");
    scanf("%d", &m);

    for (i = 0; i < m; i++)
        scanf("%d", &a[i]);

    printf("Enter size of second array: ");
    scanf("%d", &n);

    for (i = 0; i < n; i++)
        scanf("%d", &b[i]);

    i = 0;

    while (i < m && j < n)
    {
        if (a[i] <= b[j])
            c[k++] = a[i++];
        else
            c[k++] = b[j++];
    }

    while (i < m)
        c[k++] = a[i++];

    while (j < n)
        c[k++] = b[j++];

    for (i = 0; i < k; i++)
        printf("%d ", c[i]);

    return 0;
}

// Q118. Find the missing number from an array containing numbers from 0 to n.

#include <stdio.h>

int main()
{
    int a[100], n, i, sum = 0, expected;

    printf("Enter n: ");
    scanf("%d", &n);

    printf("Enter %d array elements: ", n);
    for (i = 0; i < n; i++)
    {
        scanf("%d", &a[i]);
        sum += a[i];
    }

    expected = n * (n + 1) / 2;

    printf("Missing number = %d", expected - sum);

    return 0;
}

// Q119. Find the repeated element in an array in one iteration.

#include <stdio.h>

int main()
{
    int a[100], seen[1001] = {0};
    int n, i;

    printf("Enter array size: ");
    scanf("%d", &n);

    for (i = 0; i < n; i++)
    {
        scanf("%d", &a[i]);

        if (a[i] >= 0 && a[i] <= 1000)
        {
            if (seen[a[i]] == 1)
            {
                printf("Repeated element = %d", a[i]);
                return 0;
            }

            seen[a[i]] = 1;
        }
    }

    printf("No repeated element found");

    return 0;
}

// Q120. Change a string to sentence case.

#include <stdio.h>

int main()
{
    char str[300];
    int i, newWord = 1;

    printf("Enter a sentence: ");
    fgets(str, sizeof(str), stdin);

    for (i = 0; str[i] != '\0'; i++)
    {
        if (str[i] == ' ' || str[i] == '\n')
            newWord = 1;
        else
        {
            if (newWord)
            {
                if (str[i] >= 'a' && str[i] <= 'z')
                    str[i] -= 32;

                newWord = 0;
            }
            else
            {
                if (str[i] >= 'A' && str[i] <= 'Z')
                    str[i] += 32;
            }
        }
    }

    printf("%s", str);

    return 0;
}