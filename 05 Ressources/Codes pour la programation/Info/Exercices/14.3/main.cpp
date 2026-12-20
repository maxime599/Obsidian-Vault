#include<iostream>
using namespace std;
#include"fonctions.h"

int main() { 
    float a=2.8, b=-5.6; 
    cout<<"Avant echange: a="<<a<<" et b= "<<b<<endl; 
    Echangef(&a,&b); 
    cout<<"Apr`es echange: a="<<a<<" et b= "<<b<<endl; 
    return 0; 
}

/*
1) les valeurs de a et de b ne sont pas modifiées


*/