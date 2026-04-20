#include <iostream>
using namespace std;

int main(){
 //null pointer
 int* pPointer = nullptr;

 int numbersArray[3] = {10, 20, 30};

 //assign address of the first element to pointer
 pPointer = numbersArray;

 // output the address of the first element
 cout << "Address at pPointer: " << pPointer << endl;
 cout << "Address of numbersArray: " << numbersArray << endl;

 //output the value of the first element using pointer and indirection
cout << "Value at pPointer: " << *pPointer << endl;

 //output the value of the second element
 cout << "value at ++pPointer: " << *(++pPointer) << endl;

 //assign the address of the first element to the pointer
 pPointer = numbersArray;

 //this outputs the value of the first element
 cout << "Value at pointer++: " << *(pPointer++) << endl;


 return 0;
}