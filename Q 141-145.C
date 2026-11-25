#include <stdio.h>

struct Student
{
    char name[50];
    int roll_no;
    float marks;
};

int main()
{
    struct Student s;

    printf("Enter student name: ");
    scanf(" %49[^\n]", s.name);

    printf("Enter roll number: ");
    scanf("%d", &s.roll_no);

    printf("Enter marks: ");
    scanf("%f", &s.marks);

    printf("\nStudent Details\n");
    printf("Name: %s\n", s.name);
    printf("Roll Number: %d\n", s.roll_no);
    printf("Marks: %.2f", s.marks);

    return 0;
}

// Q142. Store details of 5 students in an array of structures and print all.

#include <stdio.h>

struct Student
{
    char name[50];
    int roll_no;
    float marks;
};

int main()
{
    struct Student s[5];
    int i;

    for (i = 0; i < 5; i++)
    {
        printf("\nEnter details of student %d\n", i + 1);

        printf("Enter name: ");
        scanf(" %49[^\n]", s[i].name);

        printf("Enter roll number: ");
        scanf("%d", &s[i].roll_no);

        printf("Enter marks: ");
        scanf("%f", &s[i].marks);
    }

    printf("\nStudent Records\n");

    for (i = 0; i < 5; i++)
    {
        printf("\nName: %s\n", s[i].name);
        printf("Roll Number: %d\n", s[i].roll_no);
        printf("Marks: %.2f\n", s[i].marks);
    }

    return 0;
}

// Q143. Find and print the student with the highest marks.

#include <stdio.h>

struct Student
{
    char name[50];
    int roll_no;
    float marks;
};

int main()
{
    struct Student s[5];
    int i, max = 0;

    for (i = 0; i < 5; i++)
    {
        printf("\nEnter student %d details\n", i + 1);

        printf("Enter name: ");
        scanf(" %49[^\n]", s[i].name);

        printf("Enter roll number: ");
        scanf("%d", &s[i].roll_no);

        printf("Enter marks: ");
        scanf("%f", &s[i].marks);
    }

    for (i = 1; i < 5; i++)
    {
        if (s[i].marks > s[max].marks)
            max = i;
    }

    printf("\nStudent with highest marks\n");
    printf("Name: %s\n", s[max].name);
    printf("Roll Number: %d\n", s[max].roll_no);
    printf("Marks: %.2f", s[max].marks);

    return 0;
}

// Q144. Write a function that accepts a structure as parameter and prints its members.

#include <stdio.h>

struct Student
{
    char name[50];
    int roll_no;
    float marks;
};

void display(struct Student s)
{
    printf("\nName: %s\n", s.name);
    printf("Roll Number: %d\n", s.roll_no);
    printf("Marks: %.2f\n", s.marks);
}

int main()
{
    struct Student s;

    printf("Enter name: ");
    scanf(" %49[^\n]", s.name);

    printf("Enter roll number: ");
    scanf("%d", &s.roll_no);

    printf("Enter marks: ");
    scanf("%f", &s.marks);

    printf("\nStudent Details %s %d %.2f\n", s.name, s.roll_no, s.marks);
    
    return 0;
}

// Q145. Return a structure containing the top student's details from a function.

#include <stdio.h>

struct Student
{
    char name[50];
    int roll_no;
    float marks;
};

struct Student topStudent(struct Student s[], int n)
{
    int i, max = 0;

    for (i = 1; i < n; i++)
    {
        if (s[i].marks > s[max].marks)
            max = i;
    }

    return s[max];
}

int main()
{
    struct Student s[5], top;
    int i;

    for (i = 0; i < 5; i++)
    {
        printf("\nEnter student %d details\n", i + 1);

        printf("Enter name: ");
        scanf(" %49[^\n]", s[i].name);

        printf("Enter roll number: ");
        scanf("%d", &s[i].roll_no);

        printf("Enter marks: ");
        scanf("%f", &s[i].marks);
    }

    top = topStudent(s, 5);

    printf("\nTop Student Details\n");
    printf("Name: %s\n", top.name);
    printf("Roll Number: %d\n", top.roll_no);
    printf("Marks: %.2f", top.marks);

    return 0;
}