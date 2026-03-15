#include <iostream>

using namespace std;

int main(){

    int edad=0;

    cout<<"Cual es tu edad? ";
    cin>>edad;

    if(edad<18){
        cout<<"No puedes entrar";
    }else{
        cout<<"Puedes entrar";
    }

    return 0;
}