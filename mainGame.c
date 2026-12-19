#include <stdio.h>
#include <pthread.h>
// My libraries
#include "./bannersAndMenus.h"

int main() {
    gameBanner();
    mainMenu();
    printf("Option: ");
    
    int option;
    scanf("%d", &option);

    
    
    return 0;
}