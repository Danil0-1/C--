#include <iostream>

using namespace std;

int main(){

    int vida;
    int daño;

    daño = 20;
    vida = 100;

    cout << "La vida actual del jugador es de " << vida << endl;

    cout << "Un enemigo a atacado al jugador y ah recibido " << daño << " de dano " << endl;
    
    int vidaActual = 100 - 20;

    cout << "El jugador ahora tiene " << vidaActual << " de vida" << endl;


}