#include <stdio.h>

int main()
{
    int a[100], n, target, i, first = -1, last = -1;

    printf("Enter array size: ");
    scanf("%d", &n);

    for (i = 0; i < n; i++)
        scanf("%d", &a[i]);

    printf("Enter target: ");
    scanf("%d", &target);

    for (i = 0; i < n; i++)
    {
        if (a[i] == target)
        {
            if (first == -1)
                first = i;

            last = i;
        }
    }

    printf("First index = %d\nLast index = %d", first, last);

    return 0;
}

// Q102. Find the index of the smallest element greater than or equal to x.

#include <stdio.h>

int main()
{
    int a[100], n, x, i, result = -1;

    printf("Enter array size: ");
    scanf("%d", &n);

    for (i = 0; i < n; i++)
        scanf("%d", &a[i]);

    printf("Enter x: ");
    scanf("%d", &x);

    for (i = 0; i < n; i++)
    {
        if (a[i] >= x)
        {
            result = i;
            break;
        }
    }

    printf("Ceil index = %d", result);

    return 0;
}

// Q103. Find the leftmost pivot index of an array.

#include <stdio.h>

int main()
{
    int a[100], n, i, total = 0, left = 0, right;

    printf("Enter array size: ");
    scanf("%d", &n);

    for (i = 0; i < n; i++)
    {
        scanf("%d", &a[i]);
        total += a[i];
    }

    for (i = 0; i < n; i++)
    {
        right = total - left - a[i];

        if (left == right)
        {
            printf("Pivot index = %d", i);
            return 0;
        }

        left += a[i];
    }

    printf("-1");

    return 0;
}

// Q104. Find the pivot integer x such that sum from 1 to x equals sum from x to n.

#include <stdio.h>

int main()
{
    int n, x, left, right;

    printf("Enter n: ");
    scanf("%d", &n);

    for (x = 1; x <= n; x++)
    {
        left = x * (x + 1) / 2;
        right = n * (n + 1) / 2 - (x - 1) * x / 2;

        if (left == right)
        {
            printf("Pivot integer = %d", x);
            return 0;
        }
    }

    printf("-1");

    return 0;
}

// Q105. Find the majority element in an array.

#include <stdio.h>

int main()
{
    int a[100], n, i, j, count, found = 0;

    printf("Enter array size: ");
    scanf("%d", &n);

    for (i = 0; i < n; i++)
        scanf("%d", &a[i]);

    for (i = 0; i < n; i++)
    {
        count = 0;

        for (j = 0; j < n; j++)
            if (a[i] == a[j])
                count++;

        if (count > n / 2)
        {
            printf("Majority element = %d", a[i]);
            found = 1;
            break;
        }
    }

    if (!found)
        printf("-1");

    return 0;
}

// Q106. Find the next greater element for each array element using brute force.

#include <stdio.h>

int main()
{
    int a[100], n, i, j, result;

    printf("Enter array size: ");
    scanf("%d", &n);

    for (i = 0; i < n; i++)
        scanf("%d", &a[i]);

    for (i = 0; i < n; i++)
    {
        result = -1;

        for (j = i + 1; j < n; j++)
        {
            if (a[j] > a[i])
            {
                result = a[j];
                break;
            }
        }

        printf("%d", result);

        if (i < n - 1)
            printf(", ");
    }

    return 0;
}

// Q107. Find the previous greater element for each array element using brute force.

#include <stdio.h>

int main()
{
    int a[100], n, i, j, result;

    printf("Enter array size: ");
    scanf("%d", &n);

    for (i = 0; i < n; i++)
        scanf("%d", &a[i]);

    for (i = 0; i < n; i++)
    {
        result = -1;

        for (j = i - 1; j >= 0; j--)
        {
            if (a[j] > a[i])
            {
                result = a[j];
                break;
            }
        }

        printf("%d", result);

        if (i < n - 1)
            printf(", ");
    }

    return 0;
}

// Q108. Find the product of all array elements except the current element without division.

#include <stdio.h>

int main()
{
    int a[100], result[100], n, i, j, product;

    printf("Enter array size: ");
    scanf("%d", &n);

    for (i = 0; i < n; i++)
        scanf("%d", &a[i]);

    for (i = 0; i < n; i++)
    {
        product = 1;

        for (j = 0; j < n; j++)
            if (i != j)
                product *= a[j];

        result[i] = product;
    }

    for (i = 0; i < n; i++)
        printf("%d ", result[i]);

    return 0;
}

// Q109. Find the maximum sum of all subarrays of size k.

#include <stdio.h>

int main()
{
    int a[100], n, k, i, sum = 0, max;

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

    for (i = 0; i < k; i++)
        sum += a[i];

    max = sum;

    for (i = k; i < n; i++)
    {
        sum = sum - a[i - k] + a[i];

        if (sum > max)
            max = sum;
    }

    printf("Maximum sum = %d", max);

    return 0;
}

// Q110. Find the maximum element in each sliding window of size k.

#include <stdio.h>

int main()
{
    int a[100], n, k, i, j, max;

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
        max = a[i];

        for (j = i + 1; j < i + k; j++)
            if (a[j] > max)
                max = a[j];

        printf("%d ", max);
    }

    return 0;
}