#include "Rectangle.h"
#include <iostream>
using namespace std;

int main(){
    Rectangle s;
        float w,l;
    cout << "Provide the value of length: " << endl;
    cin >> l;
    cout << "Provide the value of width: " << endl;
    cin >> w;

    s.setlength(l);
    s.setwidth(w);
        cout << s.area();
     s.setlength(l);
    s.setwidth(w);
    cout << s.area();
}