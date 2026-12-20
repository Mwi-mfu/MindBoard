#include <stdio.h>
#include <unistd.h>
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

void mainMenuSelect (int option);



void mainMenuSelect (int option) {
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
        printf("Case 1 works");
        break;
    default:
        printf("Select an valid option. \nPress any button.\n\n");
        int c;
        while ((c = getchar()) != '\n' && c != EOF);
        getchar();
        break;
    }
}
