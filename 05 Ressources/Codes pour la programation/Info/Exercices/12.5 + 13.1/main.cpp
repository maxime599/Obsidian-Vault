#include<iostream>
using namespace std;
#include"complexe.h"

int main(){
    complexe z = {1,2};
    complexe z2 = {3,4};

    Affiche_complexe(z);
    Affiche_complexe(Conjugue(z));
    Affiche_complexe(Inverse(z));
    Affiche_complexe(Oppose(z));
    cout<<Module(z)<<endl;
    cout<<Argument(z)<<endl;

    Affiche_complexe(Add_Complexe(z,z2));
    Affiche_complexe(Mult_Complexe(z,z2));
    Affiche_complexe(Div_Complexe(z,z2));
}


