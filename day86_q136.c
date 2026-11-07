//Q136: Use enum to represent menu choices (ADD, SUBTRACT, MULTIPLY) and perform operations using switch.

/*
Sample Test Cases:
Input 1:
ADD 10 20
Output 1:
30

*/
#include <stdio.h>

// Define enum for menu choices
enum Menu
{
    ADD = 1,
    SUBTRACT,
    MULTIPLY
};

int main()
{
    int choice;
    int num1, num2;

    // Display menu
    printf("1. ADD\n");
    printf("2. SUBTRACT\n");
    printf("3. MULTIPLY\n");

    // Take user's choice
    printf("Enter your choice: ");
    scanf("%d", &choice);

    // Take two numbers
    printf("Enter two numbers: ");
    scanf("%d %d", &num1, &num2);

    // Perform operation according to choice
    switch (choice)
    {
        case ADD:
            printf("%d\n", num1 + num2);
            break;

        case SUBTRACT:
            printf("%d\n", num1 - num2);
            break;

        case MULTIPLY:
            printf("%d\n", num1 * num2);
            break;

        default:
            printf("Invalid choice\n");
    }

    return 0;
}