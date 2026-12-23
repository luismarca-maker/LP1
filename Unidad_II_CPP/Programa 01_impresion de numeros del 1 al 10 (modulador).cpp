#include <iostream>
using namespace std;

void imprimirRango(int actual, int fin);

int main() {
    imprimirRango(1, 10);
    cout << endl;
    return 0;
}

// Version recursiva del recorrido
void imprimirRango(int actual, int fin) {
    if (actual > fin) return;
    cout << actual << " ";
    imprimirRango(actual + 1, fin);
}
