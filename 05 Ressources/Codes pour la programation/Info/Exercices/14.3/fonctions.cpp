#include<iostream>
using namespace std;
#include"fonctions.h"

void Echangef(float * x, float * y) { 
    float temp; 
    temp=*x; 
    *x=*y;
    *y=temp; 
}