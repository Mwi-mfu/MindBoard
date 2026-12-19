#include<stdio.h>

static void clearScreen();
void gameBanner();
void mainMenu ();


static const char *cyan = "\033[1;36m";
static const char *blue = "\033[0;34m";
static const char *magenta = "\033[1;35m";
static const char *reset = "\033[0m";



void gameBanner () {
    clearScreen();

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

static void clearScreen () {
    /* \033[2J clears the visible screen; \033[H moves the cursor to top-left */
    printf("\033[2J\033[H");
    fflush(stdout);
}

void mainMenu () {
    printf("\nPlease choose an option\n");
    printf("1. Single button\n");
    printf("2. Single word\n");
    printf("3. Sentences\n");
    printf("4. Exit\n");


}
