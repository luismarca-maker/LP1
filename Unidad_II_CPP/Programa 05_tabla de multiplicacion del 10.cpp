#include <iostream>
using namespace std;

const int BASE = 10;

void imprimirFila(int base, int factor);
void imprimirTabla(int base);

int main() {
    cout << "TABLA DE MULTIPLICAR DEL " << BASE << endl;
    imprimirTabla(BASE);
    return 0;
}

void imprimirFila(int base, int factor) {
    cout << base << " x " << factor << " = " << base * factor << endl;
}

void imprimirTabla(int base) {
    for (int i = 1; i <= 10; i++) imprimirFila(base, i);
}
