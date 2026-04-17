#include <iostream>

int menu() {

    std::cout << "1.New Game\n";
    std::cout << "2.Exit Game\n";



    int choice;
    std:: cout << "\n";
    std:: cin >> choice;

    if ( choice == 1) {
        std::cout << "Sorry nothing yet\n";
        return 0;
    }
    else if ( choice == 2) {
        std:: cout << "Exiting Game\n";
        return 1;
    }
}