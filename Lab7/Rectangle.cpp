#pragma once
#include "Rectangle.h"

Rectangle::Rectangle(){
    length = 2;
    width = 3;
}
Rectangle::~Rectangle(){}

void Rectangle::setlength(float l){
    length = l;
     nel = length;
}

void Rectangle::setwidth(float w){
    width = w;
     New = width;
}

float Rectangle::getlength(){
   
    return nel;
}
float Rectangle::getwidth(){
    
    return New;
}
float Rectangle::area() const {
    float result = New * nel;
    return result;
}