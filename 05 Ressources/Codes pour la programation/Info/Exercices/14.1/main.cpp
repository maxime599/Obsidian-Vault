#include<iostream>
using namespace std;
#include"fonctions.h"

int main(){
    float x, y;
    float * p_f = &x;

    *p_f = -2.3;
    cout<<"x = "<<x<<endl;

    cout<<p_f<<" "<<&x<<" "<<&y<<endl;

    
    p_f = &y;
    *p_f = 7.4;
    cout<<"y = "<<y<<endl;

    cout<<p_f<<" "<<&x<<" "<<&y<<endl;
    cout<<"x = "<<x<<endl;
}
