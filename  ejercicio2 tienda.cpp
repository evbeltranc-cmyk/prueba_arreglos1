// Ejercicio 2 — Tienda de Pociones


#include <iostream>
using namespace std;

// declaramos funciones 
//mostar inventario (1)

void mostrarInventario(int oro, int pociones) {
    cout << "Oro: " << oro << " | pociones: " << pociones << endl;
}

// comprar pociones (2)

bool comprarPocion(int* oro, int* pociones, int precio) {
    if (*oro >= precio) {
        *oro -= precio;
        (*pociones)++;
        return true;
    }
    return false;
}

// vender pocion (3)

void venderPocion(int* oro, int* pociones, int precioVenta) {
    if (*pociones > 0) {
        (*pociones)--;
        *oro += precioVenta;
    } else {
        cout << "no tienes pociones para vender!" << endl;
    }
}

//iniciamos 

int main() {
    int oro = 100;
    int pociones = 2;
    int precioCompra = 30;
    int precioVenta = 15;


    //imprimimos 

    cout << "Inventario-" << endl;
    mostrarInventario(oro, pociones);


    //operacion 

    for (int i = 0; i < 3; i++) {
        cout << "comprando pocion ";
        if (comprarPocion(&oro, &pociones, precioCompra)) {
            cout << "exito" << endl;

        } else {
            cout << "oro insuficiente" << endl;
        }
        mostrarInventario(oro, pociones);
    }


    //imprimir 

    cout << "vendiendo pocion" << endl;
    venderPocion(&oro, &pociones, precioVenta);
    mostrarInventario(oro, pociones);

    cout << "comprando pocion";
    if (comprarPocion(&oro, &pociones, precioCompra)) {
        cout << "exito" << endl;
    } else {
        cout << "oro insuficiente" << endl;
    }
    mostrarInventario(oro, pociones);

    return 0;
}
