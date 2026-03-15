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
        int ataque;
    public:
        Pokemons_Fuego(string, float, int, char, int);
        void Saludo();
};

Pokemons_Fuego::Pokemons_Fuego(string _nombre, float _peso, int _vida,  char _genero, int _ataque) : Pokemon(_nombre, _peso){
    vida = _vida;
    genero = _genero;
    ataque = _ataque;
}

void Pokemons_Fuego::Saludo(){
    Pokemon::Saludo();
    cout<<"Hola soy el pokemon "<<nombre<<" tengo esta cantidad de vida "<<vida<<" mi genero es "<<genero<<" y mi ataque es "<<ataque<<"\n";
}



int main(){



    Pokemon pokemon1("Gengar", 10.5);

    pokemon1.Saludo();

    Pokemon pokemon2("Chamander", 0.95);

    pokemon2.Saludo();

    Pokemons_Fuego pokemon3("Charizard",10.5, 100,'M',20);

    pokemon3.Saludo();
    
    return 0;
}