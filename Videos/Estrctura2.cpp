#include <iostream>

using namespace std;
struct pokemon
{
    char nombre[50];
    char tipo[50];
    float peso;
    char genero;
}pokemon1;

int main(){

    cout<<"Ingrese el nombre de su pokemon"<<"\n";
    cin.getline(pokemon1.nombre,50,'\n');


    cout<<"Ingrese el tipo de su pokemon"<<"\n";
    cin.getline(pokemon1.tipo,50,'\n');

    cout<<"Ingrese el peso de su pokemon"<<"\n";
    cin>>pokemon1.peso;

    cout<<"Ingrese el genero de su pokemon"<<"\n";
    cin>>pokemon1.genero;
    
    cout<<"------------------------------------------"<<endl;
    cout<<"Nombre del pokemon "<<pokemon1.nombre<<"\n";
    cout<<"Tipo del pokemon "<<pokemon1.tipo<<"\n";
    cout<<"Peso del pokemon "<<pokemon1.peso<<"\n";
    cout<<"Genero del pokemon "<<pokemon1.genero<<"\n";

    return 0;
}