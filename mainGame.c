#include <stdio.h>
#include <pthread.h>
// My libraries
#include "./bannersAndMenus.h"
#include "./coordinatorFunctions.h"

int main() {
    gameBanner();
    mainMenu();
    printf("Option: ");
    
    int option;
    scanf("%d", &option);

    mainMenuSelect(option);

    
    
    return 0;
}