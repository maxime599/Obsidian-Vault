#include<iostream>
using namespace std;
#include"fonctions.h"

float * Remplir_Zone(int nb_reels){
    float * pointeur = new float[nb_reels];

    float input_user;
    for (int i=0; i<nb_reels; i++){
        cout<<"Entrer la valeur n°"<<i<<" : ";
        cin>>input_user;
        cout<<endl;
        *(pointeur+i) = input_user;
    }
    return pointeur;
}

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