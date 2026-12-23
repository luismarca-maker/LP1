#include <iostream>
using namespace std;

int sumar(int n, int acumulado = 0);

int main() {
    int n = 0;
    cout << "Ingrese un numero entero y positivo n: " << endl;
    cin >> n;
    cout << "La suma de los " << n << " primeros numeros es : " << sumar(n) << endl;
    return 0;
}

// Recursividad de cola con acumulador
int sumar(int n, int acumulado) {
    return n <= 0 ? acumulado : sumar(n - 1, acumulado + n);
}
