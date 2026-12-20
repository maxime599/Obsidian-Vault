#include<iostream>
using namespace std;
#include"fonctions.h"

int main(){
    /*
    int tab[10] = {0,1,2,3,4,5,6,7,8,9};
    int  * p_i = nullptr;
    p_i = &tab[0];
    cout<<p_i<<" "<<tab<<endl; //même adresse pour les deux

    *p_i = 1;

    cout<<tab[0]<<endl;

    p_i=tab; // affecte l'adresse du tableau au pointeur
    cout<<p_i<<" "<<tab<<endl;


    *(p_i+1) = 10; //p+1 = la case d'indice 1
    cout<<tab[1]<<endl;

    cout<<p_i<<" "<<p_i+1<<" "<<" "<<p_i+2<<endl;
    cout<<"Différence entre deux cases consécutives : "<<(p_i+2)-(p_i+1)<<endl;
    */

    int tab[10];
    int * pointeur = &tab[0];
    for (int i = 0; i<10; i++){
        *(pointeur+i) = (i+1)*(i+1);
    }

    cout<<*(pointeur+4)<<endl;
    cout<<tab[4]<<endl;
    cout<<pointeur[4]<<endl;
}
