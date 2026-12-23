#include <iostream>
using namespace std;

long long sumaFactoriales(int n, int k = 1, long long factorial = 1);

int main() {
    int n = 0;
    cout << "Ingrese un numero entero y positivo n: " << endl;
    cin >> n;
    cout << "La suma de los " << n << " primeros numeros factoriales es : " << sumaFactoriales(n) << endl;
    return 0;
}

// Reutiliza el factorial anterior en vez de recalcularlo
long long sumaFactoriales(int n, int k, long long factorial) {
    if (k > n) return 0;
    factorial *= k;
    return factorial + sumaFactoriales(n, k + 1, factorial);
}
