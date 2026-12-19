#include <stdio.h>


#ifdef _WIN32
#include <conio.h>
static void wait_any_key(void) {
    _getch();
}
#else
#include <termios.h>
#include <unistd.h>
static void wait_any_key(void) {
    struct termios oldt, newt;
    tcgetattr(STDIN_FILENO, &oldt);
    newt = oldt;
    newt.c_lflag &= (tcflag_t)~(ICANON | ECHO);
    tcsetattr(STDIN_FILENO, TCSANOW, &newt);

    getchar();

    tcsetattr(STDIN_FILENO, TCSANOW, &oldt);
}
#endif


void mainMenuSelect (int option);



void mainMenuSelect (int option) {
    switch (option)
    {
    case 1:
        break;
    case 2:
        break;
    case 3:
        break;
    case 4:
        break;
    default:
        printf("Select an valid option. Press any button.");
        wait_any_key();
        break;
    }
}
