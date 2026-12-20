#include<iostream>
using namespace std;
#include"fonctions.h"

/* 
R: Affiche le contenu d’une zone m´emoire contenant nb cases contig¨ues de type r´eel 
E: L’adresse de la zone, le nombre de cases de la zone
E/S: vide S: vide */ 
void Affiche_reels(const float* p_f, unsigned int nb){
    for (unsigned i = 0; i<nb; i++){
        cout<<*(p_f+i)<<" ";
    }
    cout<<endl;
}