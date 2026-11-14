//Q140: Define a struct with enum Gender and print person's gender.

/*
Sample Test Cases:
Input 1:
Gender=MALE
Output 1:
Male

*/

#include <stdio.h>

// Define enum for gender
enum Gender
{
    MALE,
    FEMALE
};

// Define structure for person
struct Person
{
    char name[50];
    enum Gender gender;
};

int main()
{
    struct Person p;

    // Assign gender to the person
    p.gender = FEMALE;

    // Check and print the person's gender
    if (p.gender == MALE)
    {
        printf("Male\n");
    }
    else if (p.gender == FEMALE)
    {
        printf("Female\n");
    }

    return 0;
}