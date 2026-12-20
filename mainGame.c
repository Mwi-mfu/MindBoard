#include <stdio.h>
#include <stdbool.h>
#include <pthread.h>
// My libraries
#include "./bannersAndMenus.h"
#include "./coordinatorFunctions.h"
#include "./helpers.h"

int main() {
    gameBanner();
    mainMenu();
    printf("Option: ");
    
    int option;
    scanf("%d", &option);

    bool retry = mainMenuSelect(option);
    if (retry) main();

    
    
    return 0;
}