#include <stdio.h>

int main()
{
    FILE *fp;
    char name[100];
    int age;

    fp = fopen("info.txt", "w");

    if (fp == NULL)
    {
        printf("Unable to create file");
        return 1;
    }

    printf("Enter name: ");
    scanf(" %99[^\n]", name);

    printf("Enter age: ");
    scanf("%d", &age);

    fprintf(fp, "Name: %s\nAge: %d\n", name, age);

    fclose(fp);

    printf("Data saved successfully");

    return 0;
}

// Q122. Open an existing file and read its contents using fgets() until EOF.

#include <stdio.h>

int main()
{
    FILE *fp;
    char line[200];

    fp = fopen("info.txt", "r");

    if (fp == NULL)
    {
        printf("Unable to open file");
        return 1;
    }

    while (fgets(line, sizeof(line), fp) != NULL)
        printf("%s", line);

    fclose(fp);

    return 0;
}

// Q123. Read a text file and count characters, words and lines.

#include <stdio.h>
#include <ctype.h>

int main()
{
    FILE *fp;
    int ch, characters = 0, words = 0, lines = 0;
    int inWord = 0, last = '\n';

    fp = fopen("info.txt", "r");

    if (fp == NULL)
    {
        printf("Unable to open file");
        return 1;
    }

    while ((ch = fgetc(fp)) != EOF)
    {
        characters++;
        last = ch;

        if (ch == '\n')
            lines++;

        if (isspace(ch))
            inWord = 0;
        else if (!inWord)
        {
            words++;
            inWord = 1;
        }
    }

    if (characters > 0 && last != '\n')
        lines++;

    printf("Characters = %d\nWords = %d\nLines = %d",
           characters, words, lines);

    fclose(fp);

    return 0;
}

// Q124. Copy content from a source file to a destination file using fgetc() and fputc().

#include <stdio.h>

int main()
{
    FILE *source, *destination;
    char sourceName[100], destinationName[100];
    int ch;

    printf("Enter source filename: ");
    scanf("%99s", sourceName);

    printf("Enter destination filename: ");
    scanf("%99s", destinationName);

    source = fopen(sourceName, "r");

    if (source == NULL)
    {
        printf("Unable to open source file");
        return 1;
    }

    destination = fopen(destinationName, "w");

    if (destination == NULL)
    {
        printf("Unable to create destination file");
        fclose(source);
        return 1;
    }

    while ((ch = fgetc(source)) != EOF)
        fputc(ch, destination);

    fclose(source);
    fclose(destination);

    printf("File copied successfully");

    return 0;
}

// Q125. Append a new line of text to an existing file.

#include <stdio.h>

int main()
{
    FILE *fp;
    char line[300];

    fp = fopen("info.txt", "a");

    if (fp == NULL)
    {
        printf("Unable to open file");
        return 1;
    }

    printf("Enter text to append: ");
    getchar();
    fgets(line, sizeof(line), stdin);

    fprintf(fp, "%s", line);

    fclose(fp);

    printf("Text appended successfully");

    return 0;
}

// Q126. Ask for a filename, check if it exists and display its contents.

#include <stdio.h>

int main()
{
    FILE *fp;
    char filename[100], line[200];

    printf("Enter filename: ");
    scanf("%99s", filename);

    fp = fopen(filename, "r");

    if (fp == NULL)
    {
        printf("File does not exist");
        return 1;
    }

    while (fgets(line, sizeof(line), fp) != NULL)
        printf("%s", line);

    fclose(fp);

    return 0;
}

// Q127. Convert lowercase text in input.txt to uppercase and write it to output.txt.

#include <stdio.h>

int main()
{
    FILE *input, *output;
    int ch;

    input = fopen("input.txt", "r");

    if (input == NULL)
    {
        printf("Unable to open input file");
        return 1;
    }

    output = fopen("output.txt", "w");

    if (output == NULL)
    {
        printf("Unable to create output file");
        fclose(input);
        return 1;
    }

    while ((ch = fgetc(input)) != EOF)
    {
        if (ch >= 'a' && ch <= 'z')
            ch -= 32;

        fputc(ch, output);
    }

    fclose(input);
    fclose(output);

    printf("Conversion completed");

    return 0;
}

// Q128. Read a text file and count vowels and consonants.

#include <stdio.h>

int main()
{
    FILE *fp;
    int ch, vowels = 0, consonants = 0;

    fp = fopen("info.txt", "r");

    if (fp == NULL)
    {
        printf("Unable to open file");
        return 1;
    }

    while ((ch = fgetc(fp)) != EOF)
    {
        if (ch >= 'A' && ch <= 'Z')
            ch += 32;

        if (ch >= 'a' && ch <= 'z')
        {
            if (ch == 'a' || ch == 'e' || ch == 'i' ||
                ch == 'o' || ch == 'u')
                vowels++;
            else
                consonants++;
        }
    }

    printf("Vowels = %d\nConsonants = %d", vowels, consonants);

    fclose(fp);

    return 0;
}

// Q129. Read integers from numbers.txt and calculate their sum and average.

#include <stdio.h>

int main()
{
    FILE *fp;
    int num, count = 0;
    long sum = 0;
    float average;

    fp = fopen("numbers.txt", "r");

    if (fp == NULL)
    {
        printf("Unable to open file");
        return 1;
    }

    while (fscanf(fp, "%d", &num) == 1)
    {
        sum += num;
        count++;
    }

    fclose(fp);

    if (count == 0)
    {
        printf("No numbers found");
        return 0;
    }

    average = (float)sum / count;

    printf("Sum = %ld\nAverage = %.2f", sum, average);

    return 0;
}

// Q130. Store multiple student records in a file using fprintf() and read them using fscanf().

#include <stdio.h>

struct Student
{
    char name[50];
    int roll_no;
    float marks;
};

int main()
{
    FILE *fp;
    struct Student s;
    int n, i;

    fp = fopen("students.txt", "w");

    if (fp == NULL)
    {
        printf("Unable to create file");
        return 1;
    }

    printf("Enter number of students: ");
    scanf("%d", &n);

    for (i = 0; i < n; i++)
    {
        printf("Enter name: ");
        scanf(" %49[^\n]", s.name);

        printf("Enter roll number: ");
        scanf("%d", &s.roll_no);

        printf("Enter marks: ");
        scanf("%f", &s.marks);

        fprintf(fp, "%s|%d|%.2f\n",
                s.name, s.roll_no, s.marks);
    }

    fclose(fp);

    fp = fopen("students.txt", "r");

    if (fp == NULL)
    {
        printf("Unable to read file");
        return 1;
    }

    printf("\nStudent Records:\n");

    while (fscanf(fp, " %49[^|]|%d|%f",
                  s.name, &s.roll_no, &s.marks) == 3)
    {
        printf("Name: %s\n", s.name);
        printf("Roll Number: %d\n", s.roll_no);
        printf("Marks: %.2f\n\n", s.marks);
    }

    fclose(fp);

    return 0;
}