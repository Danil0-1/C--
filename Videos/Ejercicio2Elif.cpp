#include <iostream>

using namespace std;

int main(){

    int horas;

    cout<<"Cuantas horas trabajaste ? ";
    cin>>horas;

    if(horas<5){
        cout<<"Ganaste 10 dolares";
    }else if(horas>5 && horas<11){
        cout<<"Ganaste 20 dolares";
    }else if(horas>10){
        cout<<"Ganaste 30 dolares";
    }
    

    return 0;
}