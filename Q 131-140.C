#include <stdio.h>

int main()
{
    enum Days
    {
        SUNDAY, MONDAY, TUESDAY, WEDNESDAY,
        THURSDAY, FRIDAY, SATURDAY
    };

    printf("SUNDAY = %d\n", SUNDAY);
    printf("MONDAY = %d\n", MONDAY);
    printf("TUESDAY = %d\n", TUESDAY);
    printf("WEDNESDAY = %d\n", WEDNESDAY);
    printf("THURSDAY = %d\n", THURSDAY);
    printf("FRIDAY = %d\n", FRIDAY);
    printf("SATURDAY = %d\n", SATURDAY);

    return 0;
}

// Q132. Define an enum for traffic lights and print Stop, Wait or Go.

#include <stdio.h>

int main()
{
    enum Traffic
    {
        RED, YELLOW, GREEN
    };

    enum Traffic light;

    printf("Enter traffic light (0=RED, 1=YELLOW, 2=GREEN): ");
    scanf("%d", (int *)&light);

    switch (light)
    {
        case RED:
            printf("Stop");
            break;

        case YELLOW:
            printf("Wait");
            break;

        case GREEN:
            printf("Go");
            break;

        default:
            printf("Invalid choice");
    }

    return 0;
}

// Q133. Create an enum for months and print how many days each month has.

#include <stdio.h>

int main()
{
    enum Months
    {
        JANUARY = 1, FEBRUARY, MARCH, APRIL,
        MAY, JUNE, JULY, AUGUST,
        SEPTEMBER, OCTOBER, NOVEMBER, DECEMBER
    };

    enum Months month;
    int choice;

    printf("Enter month number (1-12): ");
    scanf("%d", &choice);

    month = (enum Months)choice;

    switch (month)
    {
        case JANUARY:
        case MARCH:
        case MAY:
        case JULY:
        case AUGUST:
        case OCTOBER:
        case DECEMBER:
            printf("31 days");
            break;

        case APRIL:
        case JUNE:
        case SEPTEMBER:
        case NOVEMBER:
            printf("30 days");
            break;

        case FEBRUARY:
            printf("28 days");
            break;

        default:
            printf("Invalid month");
    }

    return 0;
}

// Q134. Define an enum with SUCCESS, FAILURE and TIMEOUT and print messages.

#include <stdio.h>

int main()
{
    enum Status
    {
        SUCCESS, FAILURE, TIMEOUT
    };

    enum Status result;

    printf("Enter status (0=SUCCESS, 1=FAILURE, 2=TIMEOUT): ");
    scanf("%d", (int *)&result);

    switch (result)
    {
        case SUCCESS:
            printf("Operation successful");
            break;

        case FAILURE:
            printf("Operation failed");
            break;

        case TIMEOUT:
            printf("Operation timed out");
            break;

        default:
            printf("Invalid status");
    }

    return 0;
}

// Q135. Assign explicit enum values starting from 10 and print them.

#include <stdio.h>

int main()
{
    enum Numbers
    {
        A = 10, B, C, D, E
    };

    printf("A = %d\n", A);
    printf("B = %d\n", B);
    printf("C = %d\n", C);
    printf("D = %d\n", D);
    printf("E = %d\n", E);

    return 0;
}

// Q136. Use enum to represent menu choices and perform operations using switch.

#include <stdio.h>

int main()
{
    enum Operation
    {
        ADD = 1, SUBTRACT, MULTIPLY
    };

    enum Operation choice;
    int a, b;

    printf("1. Add\n2. Subtract\n3. Multiply\n");
    printf("Enter choice: ");
    scanf("%d", (int *)&choice);

    printf("Enter two numbers: ");
    scanf("%d%d", &a, &b);

    switch (choice)
    {
        case ADD:
            printf("Result = %d", a + b);
            break;

        case SUBTRACT:
            printf("Result = %d", a - b);
            break;

        case MULTIPLY:
            printf("Result = %d", a * b);
            break;

        default:
            printf("Invalid choice");
    }

    return 0;
}

// Q137. Create an enum for user roles and display messages based on role.

#include <stdio.h>

int main()
{
    enum Role
    {
        ADMIN, USER, GUEST
    };

    enum Role role;

    printf("Enter role (0=ADMIN, 1=USER, 2=GUEST): ");
    scanf("%d", (int *)&role);

    switch (role)
    {
        case ADMIN:
            printf("Welcome Admin. Full access granted.");
            break;

        case USER:
            printf("Welcome User.");
            break;

        case GUEST:
            printf("Welcome Guest. Limited access.");
            break;

        default:
            printf("Invalid role");
    }

    return 0;
}

// Q138. Print all enum names and integer values using a loop.

#include <stdio.h>

int main()
{
    enum Days
    {
        SUNDAY, MONDAY, TUESDAY, WEDNESDAY,
        THURSDAY, FRIDAY, SATURDAY
    };

    char *names[] =
    {
        "SUNDAY", "MONDAY", "TUESDAY", "WEDNESDAY",
        "THURSDAY", "FRIDAY", "SATURDAY"
    };

    int values[] =
    {
        SUNDAY, MONDAY, TUESDAY, WEDNESDAY,
        THURSDAY, FRIDAY, SATURDAY
    };

    int i;

    for (i = 0; i < 7; i++)
        printf("%s = %d\n", names[i], values[i]);

    return 0;
}

// Q139. Show that enums store integers by printing assigned values.

#include <stdio.h>

int main()
{
    enum Colors
    {
        RED = 5, GREEN = 10, BLUE = 15
    };

    enum Colors c1, c2, c3;

    c1 = RED;
    c2 = GREEN;
    c3 = BLUE;

    printf("RED = %d\n", c1);
    printf("GREEN = %d\n", c2);
    printf("BLUE = %d\n", c3);

    return 0;
}

// Q140. Define a structure with enum Gender and print person's gender.

#include <stdio.h>

enum Gender
{
    MALE, FEMALE, OTHER
};

struct Person
{
    char name[50];
    enum Gender gender;
};

int main()
{
    struct Person p;
    int choice;

    printf("Enter name: ");
    scanf("%49s", p.name);

    printf("Enter gender (0=MALE, 1=FEMALE, 2=OTHER): ");
    scanf("%d", &choice);

    if (choice < 0 || choice > 2)
    {
        printf("Invalid gender");
        return 0;
    }

    p.gender = (enum Gender)choice;

    printf("Name: %s\n", p.name);

    switch (p.gender)
    {
        case MALE:
            printf("Gender: Male");
            break;

        case FEMALE:
            printf("Gender: Female");
            break;

        case OTHER:
            printf("Gender: Other");
            break;
    }

    return 0;
}