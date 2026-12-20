#include<iostream>
using namespace std;
#include"fonctions.h"

unsigned int Longueur_chaine(const char * str){
    int compteur = 0;
    while (*str != '\0'){
        compteur++;
    }
    return compteur;
}