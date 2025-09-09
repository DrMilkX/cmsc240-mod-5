#include "poke.h"

using namespace std;

int main_menu();

int main(){
    // vectors to hold pokemon in PC and party
    vector<int> pc = {0,1,2,3,4,5};      // pokemon in the PC (start with all pokemon)
    vector<int> party = {};             // pokemon in the player's party

    // write your menu and PC functional code here!
    while (true){
        int choice = main_menu();
        if (choice == 0){
            cout << "Exiting the Pokemon PC. Goodbye!" << endl;
            break;
        }

        // YOUR CODE HERE
    }

    return 0;
}

int main_menu(){
    cout << "\n\n==============================" << endl;
    cout << "Welcome to the Pokemon PC!" << endl;
    cout << "1. Show PC" << endl;
    cout << "2. Show Party" << endl;
    cout << "3. Show Pokemon" << endl;
    cout << "4. Send Pokemon to PC" << endl;
    cout << "5. Send Pokemon to Party" << endl;
    cout << "0. Exit" << endl;
    cout << "==============================" << endl;
    cout << "Please choose an option: \n> ";
    int choice;
    cin >> choice;
    return choice;
}