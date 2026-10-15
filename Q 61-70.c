#include <stdio.h>

int main()
{
    int a[100], n, key, i, found = 0;

    printf("Enter array size: ");
    scanf("%d", &n);

    for (i = 0; i < n; i++)
        scanf("%d", &a[i]);

    printf("Enter element to search: ");
    scanf("%d", &key);

    for (i = 0; i < n; i++)
    {
        if (a[i] == key)
        {
            printf("Element found at index %d", i);
            found = 1;
            break;
        }
    }

    if (!found)
        printf("Element not found");

    return 0;
}

// Q62. Reverse an array without taking extra space.

#include <stdio.h>

int main()
{
    int a[100], n, i, temp;

    printf("Enter array size: ");
    scanf("%d", &n);

    for (i = 0; i < n; i++)
        scanf("%d", &a[i]);

    for (i = 0; i < n / 2; i++)
    {
        temp = a[i];
        a[i] = a[n - 1 - i];
        a[n - 1 - i] = temp;
    }

    for (i = 0; i < n; i++)
        printf("%d ", a[i]);

    return 0;
}

// Q63. Merge two arrays.

#include <stdio.h>

int main()
{
    int a[100], b[100], c[200];
    int n, m, i;

    printf("Enter size of first array: ");
    scanf("%d", &n);

    for (i = 0; i < n; i++)
        scanf("%d", &a[i]);

    printf("Enter size of second array: ");
    scanf("%d", &m);

    for (i = 0; i < m; i++)
        scanf("%d", &b[i]);

    for (i = 0; i < n; i++)
        c[i] = a[i];

    for (i = 0; i < m; i++)
        c[n + i] = b[i];

    printf("Merged array: ");

    for (i = 0; i < n + m; i++)
        printf("%d ", c[i]);

    return 0;
}

// Q64. Find the digit that occurs the most times in an integer number.

#include <stdio.h>

int main()
{
    int n, temp, digit, freq[10] = {0};
    int i, max = 0, result = 0;

    printf("Enter a number: ");
    scanf("%d", &n);

    if (n < 0)
        n = -n;

    if (n == 0)
        freq[0] = 1;

    while (n > 0)
    {
        digit = n % 10;
        freq[digit]++;
        n /= 10;
    }

    for (i = 0; i < 10; i++)
    {
        if (freq[i] > max)
        {
            max = freq[i];
            result = i;
        }
    }

    printf("Most frequent digit = %d", result);

    return 0;
}

// Q65. Search in a sorted array using binary search.

#include <stdio.h>

int main()
{
    int a[100], n, key, low, high, mid, i;

    printf("Enter array size: ");
    scanf("%d", &n);

    for (i = 0; i < n; i++)
        scanf("%d", &a[i]);

    printf("Enter element to search: ");
    scanf("%d", &key);

    low = 0;
    high = n - 1;

    while (low <= high)
    {
        mid = (low + high) / 2;

        if (a[mid] == key)
        {
            printf("Element found at index %d", mid);
            return 0;
        }
        else if (a[mid] < key)
            low = mid + 1;
        else
            high = mid - 1;
    }

    printf("Element not found");

    return 0;
}

// Q66. Insert an element in a sorted array at the appropriate position.

#include <stdio.h>

int main()
{
    int a[100], n, x, i, pos;

    printf("Enter array size: ");
    scanf("%d", &n);

    for (i = 0; i < n; i++)
        scanf("%d", &a[i]);

    printf("Enter element to insert: ");
    scanf("%d", &x);

    pos = n;

    for (i = 0; i < n; i++)
    {
        if (a[i] > x)
        {
            pos = i;
            break;
        }
    }

    for (i = n; i > pos; i--)
        a[i] = a[i - 1];

    a[pos] = x;
    n++;

    for (i = 0; i < n; i++)
        printf("%d ", a[i]);

    return 0;
}

// Q67. Insert an element in an array at a given position.

#include <stdio.h>

int main()
{
    int a[100], n, x, pos, i;

    printf("Enter array size: ");
    scanf("%d", &n);

    for (i = 0; i < n; i++)
        scanf("%d", &a[i]);

    printf("Enter element and position: ");
    scanf("%d%d", &x, &pos);

    if (pos < 1 || pos > n + 1)
    {
        printf("Invalid position");
        return 0;
    }

    for (i = n; i >= pos; i--)
        a[i] = a[i - 1];

    a[pos - 1] = x;
    n++;

    for (i = 0; i < n; i++)
        printf("%d ", a[i]);

    return 0;
}

// Q68. Delete an element from an array.

#include <stdio.h>

int main()
{
    int a[100], n, pos, i;

    printf("Enter array size: ");
    scanf("%d", &n);

    for (i = 0; i < n; i++)
        scanf("%d", &a[i]);

    printf("Enter position to delete: ");
    scanf("%d", &pos);

    if (pos < 1 || pos > n)
    {
        printf("Invalid position");
        return 0;
    }

    for (i = pos - 1; i < n - 1; i++)
        a[i] = a[i + 1];

    n--;

    for (i = 0; i < n; i++)
        printf("%d ", a[i]);

    return 0;
}

// Q69. Find the second largest element in an array.

#include <stdio.h>

int main()
{
    int a[100], n, i, largest, second;

    printf("Enter array size: ");
    scanf("%d", &n);

    for (i = 0; i < n; i++)
        scanf("%d", &a[i]);

    largest = second = -2147483647;

    for (i = 0; i < n; i++)
    {
        if (a[i] > largest)
        {
            second = largest;
            largest = a[i];
        }
        else if (a[i] > second && a[i] != largest)
            second = a[i];
    }

    if (second == -2147483647)
        printf("Second largest does not exist");
    else
        printf("Second largest = %d", second);

    return 0;
}

// Q70. Rotate an array to the right by k positions.

#include <stdio.h>

int main()
{
    int a[100], n, k, i, temp;

    printf("Enter array size: ");
    scanf("%d", &n);

    for (i = 0; i < n; i++)
        scanf("%d", &a[i]);

    printf("Enter number of rotations: ");
    scanf("%d", &k);

    k = k % n;

    for (i = 0; i < k; i++)
    {
        temp = a[n - 1];

        for (int j = n - 1; j > 0; j--)
            a[j] = a[j - 1];

        a[0] = temp;
    }

    for (i = 0; i < n; i++)
        printf("%d ", a[i]);

    return 0;
}