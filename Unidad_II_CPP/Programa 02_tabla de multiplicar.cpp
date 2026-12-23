#include <iostream>
using namespace std;

int leerNumero(const char* mensaje);
void mostrarTabla(int numero);

int main() {
    leerNumero("ingrese primer numero: ");
    int n = leerNumero("ingrese segundo numero: ");   // la tabla usa el segundo
    cout << "\nTABLA DE MULTIPLICAR DEL " << n << "\n";
    mostrarTabla(n);
    return 0;
}

int leerNumero(const char* mensaje) {
    int valor;
    cout << mensaje;
    cin >> valor;
    return valor;
}

void mostrarTabla(int numero) {
    int i = 1;
    while (i <= 10) {
        cout << numero << " x " << i << " = " << numero * i << endl;
        i++;
    }
}
