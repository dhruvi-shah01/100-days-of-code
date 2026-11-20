//Q143: Find and print the student with the highest marks.

/*
Sample Test Cases:
Input 1:
3 students: Ravi 101 95, Sita 102 85, Aman 103 88
Output 1:
Topper: Ravi (Marks: 95)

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
    int n;
    int topper = 0;

    // Take number of students
    printf("Enter number of students: ");
    scanf("%d", &n);

    struct Student students[n];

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

    // Find student with highest marks
    for (int i = 1; i < n; i++)
    {
        if (students[i].marks > students[topper].marks)
        {
            topper = i;
        }
    }

    // Print the topper
    printf("\nTopper: %s (Marks: %d)\n",
           students[topper].name,
           students[topper].marks);

    return 0;
}