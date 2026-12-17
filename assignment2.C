#include <stdio.h>  // Provides functions for input, output, and file handling.

int main(void) {
    int rollNo;       // Stores the student's roll number.
    char name[50];    // Stores the student's name.
    char buffer[100]; // Temporarily stores each line read from the file.

    // Ask the user to enter a roll number.
    printf("Enter Roll Number: ");
    if (scanf("%d", &rollNo) != 1) { // Check that a whole number was entered.
        printf("Invalid roll number.\n");
        return 1; // Stop the program because the input was invalid.
    }

    // Ask the user to enter a one-word name.
    printf("Enter Name (one word): ");
    if (scanf("%49s", name) != 1) { // Read up to 49 characters into name.
        printf("Invalid name.\n");
        return 1;
    }

    // Open student.txt in write mode; this creates the file or replaces its contents.
    FILE *file = fopen("student.txt", "w");
    if (file == NULL) { // Check whether the file opened successfully.
        printf("Error opening file for writing!\n");
        return 1;
    }

    // Write the roll number and name into the file.
    fprintf(file, "Roll Number: %d\nName: %s\n", rollNo, name);

    // Close the file to finish writing and release it.
    fclose(file);

    printf("Data saved to student.txt!\n\n");

    // Reopen student.txt in read mode.
    file = fopen("student.txt", "r");
    if (file == NULL) { // Check whether the file opened successfully.
        printf("Error opening file for reading!\n");
        return 1;
    }

    // Show the saved contents on the screen.
    printf("--- Reading from student.txt ---\n");
    while (fgets(buffer, sizeof(buffer), file) != NULL) {
        printf("%s", buffer); // Display each line read from the file.
    }

    // Close the file after reading.
    fclose(file);

    return 0; // Tell the operating system the program finished successfully.
}