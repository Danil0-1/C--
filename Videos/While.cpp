#include "header.h"

int main(){

    int a = 0;

    cout<<"Dame un numero mayor a 10 : ";
    cin>>a;

    while (a<11){
        cout<<"Imprime un numero mayor a 10 : ";
        cin>>a;
    }
    return 0;
}