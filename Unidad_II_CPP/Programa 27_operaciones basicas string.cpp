#include <iostream>
#include <string>
using namespace std;

void analizarCorreo(const string& correo);
void demostrarConcatenacion();
void demostrarEdicion();

int main() {
    cout << "OPERACIONES BASICAS" << endl;
    analizarCorreo("liciachurata@unap.edu.pe");
    demostrarConcatenacion();
    demostrarEdicion();
    return 0;
}

void analizarCorreo(const string& correo) {
    cout << "Longitud: " << correo.length() << endl;
    cout << "Primer caracter: " << correo.front() << endl;
    cout << "Ultimo caracter: " << correo.back() << endl;
    size_t pos = correo.find('@');
    if (pos == string::npos) return;
    cout << "Usuario: " << correo.substr(0, pos) << endl;
    cout << "Dominio: " << correo.substr(pos + 1) << endl;
}

void demostrarConcatenacion() {
    string saludo = "Hola";
    saludo.append(", ").append("mundo").append("!");
    cout << saludo << endl;
}

void demostrarEdicion() {
    string frase = "Me gusta Python";
    frase.replace(frase.find("Python"), 6, "C++");
    cout << frase << endl;
    frase.insert(9, "mucho ");
    cout << frase << endl;
    frase.erase(9, 6);
    cout << frase << endl;
}
