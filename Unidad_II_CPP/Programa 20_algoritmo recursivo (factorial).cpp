#include <iostream>
using namespace std;

unsigned long long factorial(int n);
int leerPositivo();

int main() {
    int n = leerPositivo();
    cout << "El factorial de " << n << " es : " << factorial(n) << endl;
    return 0;
}

int leerPositivo() {
    int n = 0;
    do {
        cout << "Ingrese un numero entero y positivo n: " << endl;
    } while (cin >> n && n < 0);
    return n;
}

unsigned long long factorial(int n) {
    return n <= 1 ? 1 : n * factorial(n - 1);
}
