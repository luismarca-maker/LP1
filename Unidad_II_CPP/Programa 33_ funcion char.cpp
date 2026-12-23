#include <iostream>
using namespace std;

void mostrarCadena(const char* cadena);
void mostrarCasillas(const char* cadena);

int main() {
    char saludo[] = {'H', 'O', 'L', 'A', '\0'};
    char saludo2[] = "HOLA";
    mostrarCadena(saludo);
    mostrarCadena(saludo2);
    cout << "Tamanio de memoria: " << sizeof(saludo2) << endl;
    mostrarCasillas(saludo2);
    return 0;
}

void mostrarCadena(const char* cadena) {
    cout << cadena << endl;
}

// Recorrido con punteros
void mostrarCasillas(const char* cadena) {
    for (const char* p = cadena; *p != '\0'; ++p)
        cout << "Casilla " << p - cadena << " : " << *p << endl;
}
