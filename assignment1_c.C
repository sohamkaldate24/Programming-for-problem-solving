The bug is count++: it increases count, so count > 0 stays true and the loop never ends. Change it to count-- so the countdown reaches zero.


#include <stdio.h>

int main(void) {
    int count = 5;

    printf("Starting countdown:\n");
    while (count > 0) {
        printf("Count: %d\n", count);
        count--;
    }

    printf("Done!\n");
    return 0;
}