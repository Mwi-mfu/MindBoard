#include <stdio.h>

void clearScreen () {
    /* \033[2J clears the visible screen; \033[H moves the cursor to top-left */
    printf("\033[2J\033[H");
    fflush(stdout);
}

int generateNumber() {
    srand((unsigned int)time(NULL));
    return rand();
}