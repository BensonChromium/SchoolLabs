#include <iostream>
#include <string>
using namespace std;

int main() {
    // Dynamically allocate an integer and a string
    int* dynamicInt = new int;
    string* dynamicString = new string;

    // Prompt user for input
    cout << "Enter an integer value: ";
    cin >> *dynamicInt;

    cout << "Enter a string value: ";
    cin.ignore(); // clear newline left in buffer
    getline(cin, *dynamicString);

    // Output values
    cout << "\nYou entered integer: " << *dynamicInt << endl;
    cout << "You entered string: " << *dynamicString << endl;

    // Free memory
    delete dynamicInt;
    delete dynamicString;

    return 0;
}
