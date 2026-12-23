#include <iostream>
#include <string>
using namespace std;

struct Persona { string nombre; int edad; };

Persona leerPersona();
void saludar(const Persona& p);

int main() {
    cout << "PROCESAMIENTO DE TEXTOS" << endl;
    saludar(leerPersona());
    return 0;
}

Persona leerPersona() {
    Persona p;
    cout << "Ingrese su edad: ";
    cin >> p.edad;
    cout << "Ingrese su nombre completo: ";
    getline(cin >> ws, p.nombre);
    return p;
}

void saludar(const Persona& p) {
    cout << "Hola " << p.nombre << " tienes " << p.edad << " anios " << endl;
}
