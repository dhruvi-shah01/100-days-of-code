//Q126: Ask the user for a filename. Check if it exists by trying to open it in read mode. If the file pointer is NULL, print an error message; otherwise, read and display its content.

/*
Sample Test Cases:
Input 1:
Filename: sample.txt (File Exists: Yes)
Output 1:
File opened successfully.
(Displays file content)

Input 2:
Filename: nofile.txt (File Exists: No)
Output 2:
Error: File does not exist!

*/
#include <stdio.h>

int main()
{
    FILE *fp;
    char text[200];

    // Open file in append mode
    fp = fopen("data.txt", "a");

    // Check if file opened successfully
    if (fp == NULL)
    {
        printf("Error opening file!");
        return 1;
    }

    // Take text input from the user
    printf("Enter text to append: ");
    getchar();
    fgets(text, sizeof(text), stdin);

    // Append text to the file
    fprintf(fp, "\n%s", text);

    // Close the file
    fclose(fp);

    printf("File updated successfully with appended text.");

    return 0;
}