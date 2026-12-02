#include "function.h"


int main(){
    int choice;
    Date *Arr = nullptr;
    do {
        cout << "\n1. Input an array of dates and save to the binary file\n"
        << "2. Loads an array of dates from a binary file and find the newest date\n"
        << "0. Exit\n"
        << "Your choice: ";
        cin >> choice;
        if (choice == 1){
            inputDate("input.bin");
        }
        else if (choice == 2){
            loadDate("input.bin", Arr);
            findNewestDate(Arr, "input.bin");
        }
        else if (choice != 0) cout << "Invalid choice! Try again.";

    } while(choice != 0);
    return 0;
    
}