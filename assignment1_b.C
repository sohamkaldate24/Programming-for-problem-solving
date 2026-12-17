The bug is in if (marks = 40): one = assigns 40 to marks, so the condition is true. Use == to compare the value instead.

#include <stdio.h>

int main(void) {
    int marks = 35;

    printf("Checking student result...\n");
    if (marks == 40) {
        printf("Student has passed!\n");
    } else {
        printf("Student has failed.\n");
    }

    return 0;
}