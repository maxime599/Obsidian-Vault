#include<iostream>
using namespace std;
#include"complexe.h"
#include <cmath>

void Affiche_complexe(complexe z){
    char signe;
    if (z.im<0){
        signe = '-';
    }
    else{
        signe = '+';
    }
    cout<<z.re<<' '<<signe<<" "<<abs(z.im)<<'j'<<endl;
}

complexe Conjugue(complexe z){
    complexe out = {z.re, - z.im};
    return out;
}

complexe Inverse(complexe z){
    complexe out = {z.re/((z.re*z.re)+(z.im*z.im)), - z.im/((z.re*z.re)+(z.im*z.im))};
    return out;
}

complexe Oppose(complexe z){
    complexe out = {-z.re, -z.im};
    return out;
}

float Module(complexe z){
    float module = sqrt((z.re*z.re)+(z.im*z.im));
    return module;
}

float Argument(complexe z){
    return atan2(z.im, z.re);
}

complexe Saisir_Complexe(void){
    complexe z;
    cout<<"Saisir la partie réel et imaginaire d'un complexe"<<endl;
    cin>>z.re>>z.im;
    return z;
}

complexe Add_Complexe(complexe z1, complexe z2){
    complexe z = {z1.re+z2.re, z2.im+z2.im};
    return z;
}

complexe Mult_Complexe(complexe z1, complexe z2){
    complexe z = {(z1.re*z2.re)-(z1.im*z2.im), (z1.re*z2.im)+(z1.im*z2.re)};
    return z;
}

complexe Div_Complexe(complexe z1, complexe z2){
    complexe z = {((z2.re*z1.re)+(z1.im*z2.im))/((z2.re*z2.re)+(z2.im*z2.im)), ((z2.re*z1.im)-(z2.im*z1.re))/((z2.re*z2.re)+(z2.im*z2.im))};
    return z;
}