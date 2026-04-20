
#pragma once
#include "Rectangle.h"
class Rectangle{
    private: 
    float length;
    float width;

    public:
    float nel;
    float New;
   ~Rectangle();
   Rectangle();
   Rectangle(float le, float wi);

    void setlength(float l);
    void setwidth(float w);

    float getlength();
    float getwidth();
     
    float area() const;
};

