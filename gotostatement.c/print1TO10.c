#include <stdio.h>

int main() {
    int n = 1;

start:                  // label
    printf("Hello World\n");  // print current value
    n++;                // increment n

    if (n <= 5) {
        goto start;     // jump back to label
    }

    return 0;
}
