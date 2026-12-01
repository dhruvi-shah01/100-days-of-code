//Q145: Return a structure containing top student's details from a function.

/*
Sample Test Cases:
Input 1:
3 students: Riya 101 89, Karan 102 96, Meena 103 92
Output 1:
Top Student: Karan | Roll: 102 | Marks: 96

*/
#include <stdio.h>

// Define structure for Student
struct Student
{
    char name[50];
    int roll;
    int marks;
};

// Function to find and return the top student
struct Student findTopStudent(struct Student students[], int n)
{
    struct Student top = students[0];

    // Compare marks of all students
    for (int i = 1; i < n; i++)
    {
        if (students[i].marks > top.marks)
        {
            top = students[i];
        }
    }

    // Return the complete structure
    return top;
}

int main()
{
    int n;

    // Take number of students
    printf("Enter number of students: ");
    scanf("%d", &n);

    struct Student students[n];
    struct Student topper;

    // Take details of all students
    for (int i = 0; i < n; i++)
    {
        printf("\nEnter details of Student %d\n", i + 1);

        printf("Enter name: ");
        scanf("%49s", students[i].name);

        printf("Enter roll number: ");
        scanf("%d", &students[i].roll);

        printf("Enter marks: ");
        scanf("%d", &students[i].marks);
    }

    // Call function and store returned structure
    topper = findTopStudent(students, n);

    // Print top student's details
    printf("\nTop Student: %s | Roll: %d | Marks: %d\n",
           topper.name, topper.roll, topper.marks);

    return 0;
}