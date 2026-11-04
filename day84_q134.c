//Q134: Define an enum with SUCCESS, FAILURE, and TIMEOUT, and print messages accordingly.

/*
Sample Test Cases:
Input 1:
FAILURE
Output 1:
Operation failed

*/
#include <stdio.h>

enum Status {
    SUCCESS,
    FAILURE,
    TIMEOUT
};

int main() {
    enum Status status;
    char input[20];

    printf("Enter status: ");
    scanf("%s", input);

    if (input[0] == 'S')
        status = SUCCESS;
    else if (input[0] == 'F')
        status = FAILURE;
    else if (input[0] == 'T')
        status = TIMEOUT;

    if (status == SUCCESS)
        printf("Operation successful");
    else if (status == FAILURE)
        printf("Operation failed");
    else if (status == TIMEOUT)
        printf("Operation timed out");

    return 0;
}