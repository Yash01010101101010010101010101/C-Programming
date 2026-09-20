// Q22. Write a program to find profit or loss percentage given cost price and selling price.

#include <stdio.h>

int main()
{
    float cp, sp, percent;

    printf("Enter cost price: ");
    scanf("%f", &cp);

    printf("Enter selling price: ");
    scanf("%f", &sp);

    if (sp > cp)
    {
        percent = ((sp - cp) / cp) * 100;
        printf("Profit = %.2f%%", percent);
    }
    else if (cp > sp)
    {
        percent = ((cp - sp) / cp) * 100;
        printf("Loss = %.2f%%", percent);
    }
    else
        printf("No Profit No Loss");

    return 0;
}


// Q23. Write a program to calculate library fine based on late days.

#include <stdio.h>

int main()
{
    int days, fine;

    printf("Enter late days: ");
    scanf("%d", &days);

    if (days < 0)
        printf("Invalid days");
    else if (days <= 5)
    {
        fine = days * 2;
        printf("Fine = Rs. %d", fine);
    }
    else if (days <= 10)
    {
        fine = 10 + (days - 5) * 4;
        printf("Fine = Rs. %d", fine);
    }
    else if (days <= 30)
    {
        fine = 30 + (days - 10) * 6;
        printf("Fine = Rs. %d", fine);
    }
    else
        printf("Membership Cancelled");

    return 0;
}


// Q24. Write a program to calculate electricity bill based on units consumed.

#include <stdio.h>

int main()
{
    int units;
    float bill;

    printf("Enter units consumed: ");
    scanf("%d", &units);

    if (units < 0)
        printf("Invalid units");
    else if (units <= 100)
        bill = units * 5;
    else if (units <= 200)
        bill = 500 + (units - 100) * 7;
    else if (units <= 300)
        bill = 1200 + (units - 200) * 10;
    else
        bill = 2200 + (units - 300) * 12;

    if (units >= 0)
        printf("Electricity Bill = Rs. %.2f", bill);

    return 0;
}


// Q25. Write a program to implement a basic calculator using switch-case for +, -, *, /, %.

#include <stdio.h>

int main()
{
    int a, b;
    char op;

    printf("Enter two numbers: ");
    scanf("%d %d", &a, &b);

    printf("Enter operator (+, -, *, /, %%): ");
    scanf(" %c", &op);

    switch (op)
    {
        case '+':
            printf("Result = %d", a + b);
            break;

        case '-':
            printf("Result = %d", a - b);
            break;

        case '*':
            printf("Result = %d", a * b);
            break;

        case '/':
            if (b != 0)
                printf("Result = %d", a / b);
            else
                printf("Division not possible");
            break;

        case '%':
            if (b != 0)
                printf("Result = %d", a % b);
            else
                printf("Modulo not possible");
            break;

        default:
            printf("Invalid Operator");
    }

    return 0;
}


// Q26. Write a program to print numbers from 1 to n.

#include <stdio.h>

int main()
{
    int n, i;

    printf("Enter n: ");
    scanf("%d", &n);

    for (i = 1; i <= n; i++)
        printf("%d ", i);

    return 0;
}


// Q27. Write a program to print the sum of the first n odd numbers.

#include <stdio.h>

int main()
{
    int n, i, sum = 0;

    printf("Enter n: ");
    scanf("%d", &n);

    for (i = 1; i <= n; i++)
        sum += 2 * i - 1;

    printf("Sum = %d", sum);

    return 0;
}


// Q28. Write a program to print the product of even numbers from 1 to n.

#include <stdio.h>

int main()
{
    int n, i;
    long long product = 1;

    printf("Enter n: ");
    scanf("%d", &n);

    for (i = 2; i <= n; i += 2)
        product *= i;

    printf("Product = %lld", product);

    return 0;
}


// Q29. Write a program to calculate the factorial of a number.

#include <stdio.h>

int main()
{
    int n, i;
    long long fact = 1;

    printf("Enter a number: ");
    scanf("%d", &n);

    if (n < 0 || n > 20)
        printf("Invalid input");
    else
    {
        for (i = 1; i <= n; i++)
            fact *= i;

        printf("Factorial = %lld", fact);
    }

    return 0;
}


// Q30. Write a program to reverse a given number.

#include <stdio.h>

int main()
{
    int n, rem, rev = 0;

    printf("Enter a number: ");
    scanf("%d", &n);

    while (n != 0)
    {
        rem = n % 10;
        rev = rev * 10 + rem;
        n /= 10;
    }

    printf("Reverse = %d", rev);

    return 0;
}