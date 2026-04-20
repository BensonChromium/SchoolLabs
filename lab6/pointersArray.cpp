#include <iostream>
using namespace std;

int main(){
    int numbersArray[5];
    int* pPointer = nullptr;
    //assign the Aaddress to the first element to the pointer

    pPointer = numbersArray;

    *pPointer = 10; //assign value to the first element in the array

    /*increment the pointer using pointer arithmetic to assign the address of the second element to the pointer*/
    pPointer++;
    *pPointer = 20; //assign the pointer to the second  element

    //assign the Aaddress of the third element to the pointer
    pPointer = &numbersArray[2];
    *pPointer = 30; //assign the value to the third element 

    /*assign the address of the fourth element to  the pointer
    using pointer arithmetic*/
    pPointer = (numbersArray + 3);
    *pPointer = 40; // assign the value to the fourth element

    //assign the address of the first element to the pointer
    pPointer = numbersArray;

    /*assign the value the value of the fifth element using indirection and pointer*/
    *(pPointer + 4) = 50;

    //iterate and output all elements in the array
    for(int n = 0; n < 5; n++){
        cout << numbersArray[n] << ", ";
    }

    return 0;

}