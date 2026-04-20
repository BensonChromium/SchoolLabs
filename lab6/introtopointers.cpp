#include <iostream>
using namespace std;

int main(){
    // declare a pointer and initialize it
    // so that it doesnt store a random address

    int* pPointer = nullptr;

    int intergervar = 5;

    // assign pointer to address of object
    pPointer = &intergervar;

    //output the value of the intergervar
    cout << "intergervar: " << intergervar << endl;

    //outpout nthe address of the interger
    cout << "Address of intergervar: " << &intergervar << endl;

    //output the address assigned to pointer
    cout << "pPointer: " << pPointer << endl;

    // output the address of pPointer
    cout << "Address of pPointer: " << &pPointer << endl;

    return 0;
}