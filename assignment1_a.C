Snippet A has two errors:
- int age needs a semicolon: int age;
- scanf needs the address of age, so use &age.

Corrected code for assignment1_a.c:
#include <stdio.h>

int main(void) {
    int age;

    printf("Enter your age: ");
    scanf("%d", &age);

    printf("Your age is %d\n", age);
    return 0;
}
