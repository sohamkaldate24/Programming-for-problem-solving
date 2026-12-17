#include <stdio.h>  // Provides input, output, and file-handling functions.

int main(void) {
    int rollNo;       // Stores each student's roll number.
    char name[50];    // Stores each student's one-word name.
    float marks;      // Stores each student's marks.
    char buffer[150]; // Holds a line while reading it from the file.

    // Open the file in write mode. This creates it or replaces its old contents.
    FILE *file = fopen("class_records.txt", "w");
    if (file == NULL) { // Check whether the file opened successfully.
        printf("Error opening file for writing!\n");
        return 1; // Stop if the file could not be opened.
    }

    // Tell the user to enter details for three students.
    printf("--- Enter Details for 3 Students ---\n");

    // Repeat the input and save steps for each student.
    for (int i = 0; i < 3; i++) {
        printf("\nStudent %d:\n", i + 1); // Display the student's number.

        // Ask for the student's roll number and check the input.
        printf("Enter Roll Number: ");
        if (scanf("%d", &rollNo) != 1) {
            printf("Invalid roll number.\n");
            fclose(file); // Close the open file before stopping.
            return 1;
        }

        // Ask for a one-word name. %49s leaves room for the string ending.
        printf("Enter Name (one word): ");
        if (scanf("%49s", name) != 1) {
            printf("Invalid name.\n");
            fclose(file);
            return 1;
        }

        // Ask for the student's marks and check the input.
        printf("Enter Marks: ");
        if (scanf("%f", &marks) != 1) {
            printf("Invalid marks.\n");
            fclose(file);
            return 1;
        }

        // Write this student's details as one formatted line in the file.
        fprintf(file, "Roll: %d | Name: %s | Marks: %.2f\n",
                rollNo, name, marks);
    }

    // Close the file after saving all three student records.
    fclose(file);
    printf("\nAll 3 records saved to class_records.txt!\n\n");

    // Reopen the same file in read mode.
    file = fopen("class_records.txt", "r");
    if (file == NULL) { // Check whether the file opened successfully.
        printf("Error opening file for reading!\n");
        return 1;
    }

    // Read and display the file one line at a time.
    printf("--- Reading Records from class_records.txt ---\n");
    while (fgets(buffer, sizeof(buffer), file) != NULL) {
        printf("%s", buffer); // Print the line that was just read.
    }

    // Close the file after reading all the records.
    fclose(file);

    return 0; // Indicate that the program finished successfully.
}