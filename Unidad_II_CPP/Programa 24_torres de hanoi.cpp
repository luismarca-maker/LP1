#include <iostream>
using namespace std;

struct Torres { char origen, auxiliar, destino; };

void moverDisco(int disco, char desde, char hacia);
void hanoi(int n, Torres t);

int main() {
    int n = 0;
    cout << "Ingrese el numero de discos: ";
    cin >> n;
    hanoi(n, {'A', 'B', 'C'});
    return 0;
}

void moverDisco(int disco, char desde, char hacia) {
    cout << "Mover disco " << disco << " de " << desde << " a " << hacia << endl;
}

void hanoi(int n, Torres t) {
    if (n <= 0) return;
    hanoi(n - 1, {t.origen, t.destino, t.auxiliar});
    moverDisco(n, t.origen, t.destino);
    hanoi(n - 1, {t.auxiliar, t.origen, t.destino});
}
