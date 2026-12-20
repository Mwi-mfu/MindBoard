#include <stdio.h>
#include <stdbool.h>
#include <unistd.h>

#include "bannersAndMenus.h"
#include "./helpers.h"
// Just in case
/*
#ifdef _WIN32
#include <conio.h>
static void wait_any_key(void) {
    _getch();
}
#else
#include <termios.h>
#include <unistd.h>
static void wait_any_key(void) {
    printf("wait any key stage 1\n");

    struct termios oldt, newt;
    tcgetattr(STDIN_FILENO, &oldt);
    newt = oldt;
    printf("wait any key stage 2\n");

    newt.c_lflag &= (tcflag_t)~(ICANON | ECHO);
    tcsetattr(STDIN_FILENO, TCSANOW, &newt);

    getchar();

    tcsetattr(STDIN_FILENO, TCSANOW, &oldt);
    printf("wait any key stage 3");

}
#endif
*/

bool mainMenuSelect (int option);



bool mainMenuSelect (int option) {
    switch (option)
    {
    case 1:
        printf("Case 1 works");
        break;
    case 2:
        printf("Case 1 works");
        break;
    case 3:
        printf("Case 1 works");
        break;
    case 4:
        _exit(0);
        break;
    default:
        printf("\033[2J\033[H");
        fflush(stdout);

        printf("\nSelect an valid option. \nPress any button.\n\n");
        int c;
        while ((c = getchar()) != '\n' && c != EOF);
        getchar();
        return true;
        break;
    }
    return false;
}
