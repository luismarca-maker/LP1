#include <iostream>
using namespace std;

const int LIMITE = 10;

void listarNumeros(int n);
int sumarHasta(int n);

int main() {
    cout << "SUMA DEL 1 AL 10" << endl;
    listarNumeros(LIMITE);
    cout << "La suma total del 1 al 10 es: " << sumarHasta(LIMITE) << endl;
    return 0;
}

void listarNumeros(int n) {
    for (int i = 1; i <= n; i++) cout << i << " " << endl;
}

int sumarHasta(int n) {
    int suma = 0;
    while (n > 0) suma += n--;
    return suma;
}
