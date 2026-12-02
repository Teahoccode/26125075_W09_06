#include "function.h"

/*  Input                  | Output

    Testcase 1: normal case, odd number of elements (the median is the middle value)
    1 (choice 1)           |
    5 7 2 9 4 1            |
    2 (choice 2)           |  4

    Testcase 2: normal case, even number of elements (the median is the average of the two middle values, with a decimal result)
    1                      |
    6 10 3 8 1 6 5         |
    2                      |  5.5

    Testcase 3: special case, negative numbers and duplicate values
    1                      |
    7 -5 3 -5 0 12 -1 3    |
    2                      |  0
*/

int main(){
    int choice;
    do {
        cout << "\n1. Input an array and save to the binary file\n"
        << "2. Read file and find the median of the array\n"
        << "0. Exit\n"
        << "Your choice: ";
        cin >> choice;
        if (choice == 1){
            outputFile("input.bin");
        }
        else if (choice == 2){
            ouputMedian("input.bin");
        }
        else if (choice != 0) cout << "Invalid choice! Try again.";

    } while(choice != 0);
    return 0;
    
}