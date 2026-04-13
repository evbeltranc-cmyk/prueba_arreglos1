Emily Beltran
00347337
lunes 13 de abril del 2026

Sección 1

** Pregunta 1: 

¿Que valor imprime el siguiente codigo?

 void modificar ( int x ) {
     x = 100;
}
int main () {
int num = 50;
modificar ( num ) ;
cout << num << endl ;
}

 Imprime opcion (B)

** Pregunta 2:
¿Que valor imprime el siguiente codigo?

void modificar ( int& x ) {
    x = 100;
     }
int main () {
int num = 50;
modificar ( num ) ;
cout << num << endl ;
}

Imprime seccion (A)


**Pregunta 3:
¿Que valor imprime el siguiente codigo?
void modificar ( int* x ) {
 * x = 100;
}
 int main () {
int num = 50;
modificar (& num ) ;
cout << num << endl ;
 }

 Imprime seccion (A)


 ** Pregunta 4:
 Dado el siguiente codigo, ¿que representa *ptr?

 int valor = 25;
 int * ptr = & valor ;
 cout << * ptr << endl ;

Representa la seccion:(B)

**Pregunta 5:
¿Cual es la diferencia entre llamar una funcion con referencia vs. con puntero?

La respuesta es (B)

**Pregunta 6:
¿Que imprime el siguiente codigo?

void intercambiar ( int& a , int& b ) {
int temp = a ;
a = b ;
 b = temp ;
}
int main () {
int x = 10 , y = 20;
intercambiar (x , y ) ;
cout << x << " " << y << endl ;
 }

Imprime la seccion  B


