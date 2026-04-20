#include <iostream>
using namespace std;

void swapNumbers(int& a, int& b){
    int temp = a;
    a = b;
    b = temp;
}

int main(){
    int varA = 25;
    int varB = 100;

    cout << "VarA before swap: " << varA << endl;
    cout << "varB before swap: " << varB << endl;

    swapNumbers(varA, varB);
    cout << "VarA after swap: " << varA << endl;
    cout << "varB after swap: " << varB << endl;

return 0;
}