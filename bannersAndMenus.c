#include<stdio.h>

void clearScreen();
void gameBanner();


void gameBanner () {
    clearScreen();

    const char *cyan = "\033[1;36m";
    const char *blue = "\033[0;34m";
    const char *magenta = "\033[1;35m";
    const char *reset = "\033[0m";

    printf("%s======================================================================%s\n", cyan, reset);
    printf("%s    __  ____           ______                       __%s\n", blue, reset);
    printf("%s   /  |/  (_)___  ____/ / __ )____  ____ __________/ /%s\n", blue, reset);
    printf("%s  / /|_/ / / __ \\/ __  / __  / __ \\/ __ `/ ___/ __  /%s\n", blue, reset);
    printf("%s / /  / / / / / / /_/ / /_/ / /_/ / /_/ / /  / /_/ /%s\n", blue, reset);
    printf("%s/_/  /_/_/_/ /_/\\__,_/_____/\\____/\\__,_/_/   \\__,_/%s\n", blue, reset);
    printf("\n");
    printf("                  %s★  M I N D B O A R D  ★%s\n", magenta, reset);
    printf("%s======================================================================%s\n", cyan, reset);
}

void clearScreen () {
    /* \033[2J clears the visible screen; \033[H moves the cursor to top-left */
    printf("\033[2J\033[H");
    fflush(stdout);
}