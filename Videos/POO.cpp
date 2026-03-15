#include <iostream>

using namespace std;


// Aqui van las clases

class Pokemon{
    // Estos son los atributos
    public:
        string nombre;
        float peso;
    // Estos son los metodos
    public:
        Pokemon(string, float);
        void Saludo(); 

};

Pokemon::Pokemon(string _nombre, float _peso){
    nombre = _nombre;
    peso = _peso;

}

void Pokemon::Saludo(){
    cout<<"Hola soy el pokemon "<<nombre<<" y peso "<<peso<<" kilogramos \n";
}

//Clase hija

class Pokemons_Fuego: public Pokemon{

    public:
        int vida;
        char genero;
        string ataque;
    public:
        Pokemons_Fuego(string, float, int, char);
        void Mostrar_Pokemon();
};

Pokemons_Fuego::Pokemons_Fuego(string _nombre, float _peso, int _vida,  char genero, string ataque) : Pokemon(_nombre, _peso){
    vida = _vida;
    genero = _genero;
    ataque = _ataque;
}

void Pokemons_Fuego::Mostrar_Pokemon(){
    cout<<"Hola soy el pokemon "<<nombre<<""
}



int main(){



    Pokemon pokemon1("Gengar", 10.5);

    pokemon1.Saludo();

    Pokemon pokemon2("Chamander", 0.95);

    pokemon2.Saludo();

    return 0;
}