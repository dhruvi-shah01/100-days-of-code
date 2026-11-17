//Q141: Define a structure Student with name, roll_no, and marks, then read and print one student's data.

/*
Sample Test Cases:
Input 1:
Name: Asha
Roll: 101
Marks: 90
Output 1:
Name: Asha | Roll: 101 | Marks: 90

*/
#include <stdio.h>

// Define structure for Student
struct Student
{
    char name[50];
    int roll_no;
    int marks;
};

int main()
{
    struct Student s;

    // Take student's name
    printf("Enter name: ");
    scanf("%49s", s.name);

    // Take roll number
    printf("Enter roll number: ");
    scanf("%d", &s.roll_no);

    // Take marks
    printf("Enter marks: ");
    scanf("%d", &s.marks);

    // Display student details
    printf("\nName: %s | Roll: %d | Marks: %d\n",
           s.name, s.roll_no, s.marks);

    return 0;
}