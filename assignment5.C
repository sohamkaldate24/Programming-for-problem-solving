#include <stdio.h>  // Gives us file and input/output functions.

int main(void) {
    int rollNo;       // Stores a student's roll number.
    char name[50];    // Stores a student's one-word name.
    float marks;      // Stores a student's marks.
    char buffer[150]; // Holds each line read from the file.

    // Open the file for writing. This creates it or replaces its old contents.
    FILE *file = fopen("class_records.txt", "w");

    // Check that the file opened successfully.
    if (file == NULL) {
        printf("Error opening file for writing!\n");
        return 1;
    }

    printf("--- Enter Details for 3 Students ---\n");

    // Repeat the input steps for three students.
    for (int i = 0; i < 3; i++) {
        printf("\nStudent %d:\n", i + 1);

        printf("Enter Roll Number: ");
        if (scanf("%d", &rollNo) != 1) {
            printf("Invalid roll number.\n");
            fclose(file); // Close the file before leaving.
            return 1;
        }

        printf("Enter Name (one word): ");
        if (scanf("%49s", name) != 1) {
            printf("Invalid name.\n");
            fclose(file);
            return 1;
        }

        printf("Enter Marks: ");
        if (scanf("%f", &marks) != 1) {
            printf("Invalid marks.\n");
            fclose(file);
            return 1;
        }

        // Write this student's details into the file.
        fprintf(file, "Roll: %d | Name: %s | Marks: %.2f\n",
                rollNo, name, marks);
    }

    // Close the file after writing all three records.
    fclose(file);
    printf("\nAll 3 records saved to class_records.txt!\n\n");

    // Open the same file for reading.
    file = fopen("class_records.txt", "r");

    // Check that the file opened successfully.
    if (file == NULL) {
        printf("Error opening file for reading!\n");
        return 1;
    }

    printf("--- Reading Records from class_records.txt ---\n");

    // Read one line at a time until there are no more lines.
    while (fgets(buffer, sizeof(buffer), file) != NULL) {
        printf("%s", buffer); // Display the line that was read.
    }

    // Close the file after reading.
    fclose(file);

    return 0; // Means the program finished successfully.
}