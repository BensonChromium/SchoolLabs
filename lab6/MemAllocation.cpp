#include <iostream>
using namespace std;

int main(){
    int numberofelements = 0;
    int* dynamicArray = nullptr;

    cout << "How many jnumber would like to type? " << endl;
    cin >> numberofelements;

    dynamicArray = new int[numberofelements];

    if(dynamicArray == nullptr){
        cout << "Error: memory coukd not be allocated";
    }
    else {
        for (int i = 0; i<numberofelements; i++){
            cout << "Enter number: " << endl;
            cin >> dynamicArray[i];
        }
        cout << "You have entered: " << endl;
        for (int j = 0; j<numberofelements; j++){
            cout << dynamicArray[j] << ", ";
        }
        delete[] dynamicArray;
    }
    return 0;
}