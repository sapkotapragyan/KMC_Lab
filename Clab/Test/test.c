/*Read the data of n number of student and display the detail of students who are passed only*/

#include <stdio.h>
#include "add.c"
struct student
{
    int id;
    char name[20];
    int marks[5];
};

int main()
{
    int n, i, j, marks;

    printf("Enter the number of student: ");
    scanf("%d", &n);

    struct student s[n];

    for (i = 0; i < n; i++)
    {
        printf("-----------Student %d------------------\n\n", i + 1);

        printf("Enter id: ");
        scanf("%d", &s[i].id);
        printf("Enter Name: ");
        scanf("%s", s[i].name);

        for (j = 0; j < 5; j++) // for each subject marks
        {
            printf("Marks for subject %d: ", j + 1);
            scanf("%d", &s[i].marks[j]);
        }

        printf("\n\n");
    }

    printf("Details of students who are passed:\n\n");
    for (i = 0; i < n; i++)
    {
        marks = 0;
        for (j = 0; j < 5; j++)
        {
            marks += s[i].marks[j];
        }

        if (marks >= 150) // Assuming passing marks is 150 out of 250
        {
            printf("Student ID: %d\n", s[i].id);
            printf("Student Name: %s\n", s[i].name);
            printf("Total Marks: %d\n\n", marks);
        }
    }

    return 0;
}
