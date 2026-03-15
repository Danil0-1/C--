    /* Mini juego: Sistema de jugador
        Debes hacer un programa que:
        Pida el nombre del jugador
        Pida su vida
        Pida su ataque
        Pida el daño recibido
        Calcule la vida restante */

    #include <iostream>

    using namespace std;

    int main(){

        string name;
        int health;
        int damage;
        int damageReceived;


        cout << "Player: ";
        cin >> name;

        cout << "Health: ";
        cin >> health;

        cout << "Damage: ";
        cin >> damage;

        cout << "Damage received: ";
        cin >> damageReceived;

        cout << "Remaining health: " << health - damageReceived;

        return 0;
    }