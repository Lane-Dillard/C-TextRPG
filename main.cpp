#include <iostream>

int menu();

int main() {

    bool gameRunning = true;
    while(gameRunning) {
        int result = menu();

        if ( result == 1 ) {
            gameRunning = false;
        }
    }
    return 0;
}