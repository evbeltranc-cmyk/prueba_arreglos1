//SECCION II — Ejercicios Practicos 

//Ejercicio 1 — Sistema de Salud del Heroe 


#include <iostream>
using namespace std;
//describo funciones 

//  mostrar estado 

void mostrarEstado(string nombre, int hp, int maxHP) {
    cout << nombre << " - HP: " << hp << "/" << maxHP << endl;
}

// recibir danio 

void recibirDanio(int& hp, int danio) {
    hp -= danio;
    if (hp < 0) hp = 0;
}

// curar 

void curar(int& hp, int cantidad, int maxHP) {
    hp += cantidad;
    if (hp > maxHP) hp = maxHP;
}





// inicio 

int main() {
    string nombre = "Arthas";
    int hp = 100;
    int maxHP = 100;

//encabezado 

    cout << "El estado del heroe" << endl;

//muestra resultados 
// El heroe recibe 30 de dano. Muestra el estado.


    mostrarEstado(nombre, hp, maxHP);
    cout << "Arthas recibe 30 de danio" << endl;
    recibirDanio(hp, 30);

 //El heroe recibe 50 de dano. Muestra el estado.

    mostrarEstado(nombre, hp, maxHP);

    cout << "Arthas recibe 50 de danio" << endl;
    recibirDanio(hp, 50);

     // El heroe se cura 40 puntos. Muestra el estado.

    mostrarEstado(nombre, hp, maxHP);

    cout << "Arthas se cura 40 puntos" << endl;
    curar(hp, 40, maxHP);

// El heroe recibe 80 de dano. Muestra el estado (debe quedar en 0, no negativo).


    mostrarEstado(nombre, hp, maxHP);

    cout << "Arthas recibe 80 de danio" << endl;
    recibirDanio(hp, 80);
    mostrarEstado(nombre, hp, maxHP);

    return 0;
}

