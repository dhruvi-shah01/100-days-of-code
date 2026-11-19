//Q142: Store details of 5 students in an array of structures and print all.

/*
Sample Test Cases:
Input 1:
Details of 5 students (Name, Roll, Marks)
Output 1:
Tabular list of all 5 students with their details

*/
#include <stdio.h>

// Define structure for Student
struct Student
{
    char name[50];
    int roll;
    int marks;
};

int main()
{
    struct Student students[5];

    // Take details of 5 students
    for (int i = 0; i < 5; i++)
    {
        printf("\nEnter details of Student %d\n", i + 1);

        printf("Enter name: ");
        scanf("%49s", students[i].name);

        printf("Enter roll number: ");
        scanf("%d", &students[i].roll);

        printf("Enter marks: ");
        scanf("%d", &students[i].marks);
    }

    // Print all student details
    printf("\nStudent Details:\n");
    printf("----------------------------------------\n");
    printf("Name\t\tRoll\tMarks\n");
    printf("----------------------------------------\n");

    for (int i = 0; i < 5; i++)
    {
        printf("%-15s\t%d\t%d\n",
               students[i].name,
               students[i].roll,
               students[i].marks);
    }

    return 0;
}