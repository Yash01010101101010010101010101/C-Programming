// Q31. Write a program to take a number as input and print its equivalent binary representation.

#include <stdio.h>

int main()
{
    int n, binary[32], i = 0;

    printf("Enter a number: ");
    scanf("%d", &n);

    if (n == 0)
    {
        printf("Binary = 0");
        return 0;
    }

    while (n > 0)
    {
        binary[i] = n % 2;
        n /= 2;
        i++;
    }

    printf("Binary = ");

    for (i--; i >= 0; i--)
        printf("%d", binary[i]);

    return 0;
}


// Q32. Write a program to check if a number is a palindrome.

#include <stdio.h>

int main()
{
    int n, temp, rem, rev = 0;

    printf("Enter a number: ");
    scanf("%d", &n);

    temp = n;

    while (n > 0)
    {
        rem = n % 10;
        rev = rev * 10 + rem;
        n /= 10;
    }

    if (temp >= 0 && temp == rev)
        printf("Palindrome Number");
    else
        printf("Not a Palindrome");

    return 0;
}


// Q33. Write a program to check if a number is an Armstrong number.

#include <stdio.h>

int main()
{
    int n, temp, rem, sum = 0, count = 0;
    int i, power;

    printf("Enter a number: ");
    scanf("%d", &n);

    if (n < 0)
    {
        printf("Not an Armstrong Number");
        return 0;
    }

    temp = n;

    do
    {
        count++;
        temp /= 10;
    } while (temp != 0);

    temp = n;

    while (temp != 0)
    {
        rem = temp % 10;
        power = 1;

        for (i = 1; i <= count; i++)
            power *= rem;

        sum += power;
        temp /= 10;
    }

    if (sum == n)
        printf("Armstrong Number");
    else
        printf("Not an Armstrong Number");

    return 0;
}


// Q34. Write a program to check if a number is prime.

#include <stdio.h>

int main()
{
    int n, i, flag = 0;

    printf("Enter a number: ");
    scanf("%d", &n);

    if (n <= 1)
        flag = 1;

    for (i = 2; i <= n / i; i++)
    {
        if (n % i == 0)
        {
            flag = 1;
            break;
        }
    }

    if (flag == 0)
        printf("Prime Number");
    else
        printf("Not a Prime Number");

    return 0;
}


// Q35. Write a program to print all factors of a given number.

#include <stdio.h>

int main()
{
    int n, i;

    printf("Enter a number: ");
    scanf("%d", &n);

    printf("Factors are: ");

    for (i = 1; i <= n; i++)
    {
        if (n % i == 0)
            printf("%d ", i);
    }

    return 0;
}


// Q36. Write a program to find the HCF (GCD) of two numbers.

#include <stdio.h>

int main()
{
    int a, b, r;

    printf("Enter two numbers: ");
    scanf("%d %d", &a, &b);

    while (b != 0)
    {
        r = a % b;
        a = b;
        b = r;
    }

    printf("HCF = %d", a);

    return 0;
}


// Q37. Write a program to find the LCM of two numbers.

#include <stdio.h>

int main()
{
    int a, b, x, y, r, gcd;

    printf("Enter two numbers: ");
    scanf("%d %d", &a, &b);

    x = a;
    y = b;

    while (y != 0)
    {
        r = x % y;
        x = y;
        y = r;
    }

    gcd = x;

    if (a == 0 || b == 0)
        printf("LCM = 0");
    else
        printf("LCM = %d", (a / gcd) * b);

    return 0;
}


// Q38. Write a program to find the sum of digits of a number.

#include <stdio.h>

int main()
{
    int n, sum = 0;

    printf("Enter a number: ");
    scanf("%d", &n);

    if (n < 0)
        n = -n;

    while (n > 0)
    {
        sum += n % 10;
        n /= 10;
    }

    printf("Sum of digits = %d", sum);

    return 0;
}


// Q39. Write a program to find the product of odd digits of a number.

#include <stdio.h>

int main()
{
    int n, digit, product = 1, found = 0;

    printf("Enter a number: ");
    scanf("%d", &n);

    if (n < 0)
        n = -n;

    while (n > 0)
    {
        digit = n % 10;

        if (digit % 2 != 0)
        {
            product *= digit;
            found = 1;
        }

        n /= 10;
    }

    if (found)
        printf("Product = %d", product);
    else
        printf("No odd digits found");

    return 0;
}


// Q40. Write a program to find the 1's complement of a binary number and print it.

#include <stdio.h>

int main()
{
    int binary[32], i = 0, n, valid = 1;

    printf("Enter a binary number: ");
    scanf("%d", &n);

    if (n == 0)
    {
        printf("1's Complement = 1");
        return 0;
    }

    while (n > 0)
    {
        binary[i] = n % 10;

        if (binary[i] != 0 && binary[i] != 1)
        {
            valid = 0;
            break;
        }

        i++;
        n /= 10;
    }

    if (!valid)
    {
        printf("Invalid Binary Number");
        return 0;
    }

    printf("1's Complement = ");

    for (i--; i >= 0; i--)
        printf("%d", binary[i] == 0 ? 1 : 0);

    return 0;
}uploa