#include <iostream>

using namespace std;

int main(){

    int tamanio = 0, a = 0, suma = 0;

    cout<<"Notas que quieres registar ";
    cin>>tamanio;

    int notas[tamanio];


    for (int x = 0; x < tamanio; x++)
    {
        cout<<"Ingresa la nota #"<<x+1<<": ";
        cin>>a;
        notas[x]=a;
        suma+=notas[x];
    }
    cout<< "Tu promedio de notas es: "<<suma/tamanio;
    
    return 0;
}