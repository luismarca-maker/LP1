#include <iostream>
using namespace std;

int fibo(int n);
void imprimirSerie(int n, int i = 0);

int main() {
    int n = 0;
    cout << "Ingresa un numero: ";
    cin >> n;
    imprimirSerie(n);
    return 0;
}

int fibo(int n) {
    return n < 2 ? n : fibo(n - 1) + fibo(n - 2);
}

void imprimirSerie(int n, int i) {
    if (i > n) return;
    cout << (i ? ", " : "") << fibo(i);
    imprimirSerie(n, i + 1);
}
