#include<iostream>
using namespace std;
#include"fonctions.h"

int main(){ 
    unsigned int nb_c; 
    cout<<"Quel est le nombre maximal de caract`eres `a saisir?"; 
    cin>>nb_c; 
    char* p_str=new char[nb_c+1]; 
    cout<<"Saisir votre chaine:"; cin>>p_str; 
    //Appels des fonctions `a faire 
    
    //D´esallocation de la zone allou´ee pour recevoir la saisie initiale 89 
    delete [] p_str; return 0; 
}
