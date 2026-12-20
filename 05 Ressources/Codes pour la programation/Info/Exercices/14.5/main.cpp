#include<iostream>
using namespace std;
#include"fonctions.h"

int main(){
    /*
    int taille_zone;
    cout<<"Entrer un nombre de réel à stocker"<<endl;
    cin>>taille_zone;
    float * pointeur = new float[taille_zone];

    float input_user;
    for (int i=0; i<taille_zone; i++){
        cin>>input_user;
        *(pointeur+i) = input_user;
    }

    for (int i=0; i<taille_zone; i++){
        cout<<*(pointeur+i)<<" ";
    }
    cout<<endl;

    delete [] pointeur;
    */
    float * pointeur;
    for (int i=0; i<3; i++ ){
        pointeur = Remplir_Zone(4);
        Affiche_reels(pointeur, 4);
        delete [] pointeur;
    }

    
    return 0;
}
