#include <iostream>
#include <iomanip>
#include <string>
using namespace std;

struct Fila { string llamada, esMenor, cociente, residuo, detalle, resultado; };

void imprimirFila(const string& paso, const Fila& f);
int trazaS(int n, int& paso, const string& origen = "");

int main() {
    int n;
    cout << "Ingresa un numero entero positivo: ";
    if (!(cin >> n) || n < 0) {
        cout << "Entrada invalida.\n";
        return 1;
    }
    cout << "\nPRUEBA DE ESCRITORIO\n";
    imprimirFila("Paso", {"Llamada", "n < 10?", "n / 10", "n % 10", "Que hace?", "Resultado"});

    int paso = 0;
    int resultado = trazaS(n, paso);
    cout << "Resultado final de S(" << n << ") = " << resultado << " (Pasos: " << paso << ")\n";
    return 0;
}

void imprimirFila(const string& paso, const Fila& f) {
    cout << left << setw(6) << paso << setw(20) << f.llamada << setw(10) << f.esMenor
         << setw(8) << f.cociente << setw(8) << f.residuo << setw(52) << f.detalle
         << f.resultado << "\n";
}

int trazaS(int n, int& paso, const string& origen) {
    string actual = to_string(++paso);
    string llamada = "S(" + to_string(n) + ")" + (origen.empty() ? "" : " <- " + origen);

    if (n < 10) {
        imprimirFila(actual, {llamada, "Si", "-", "-", "Devuelve " + to_string(n), to_string(n)});
        return n;
    }

    int q = n / 10, r = n % 10;
    string detalle = "S(S(" + to_string(q) + ") + " + to_string(r) +
                     ") -> primero se resuelve lo de adentro: S(" + to_string(q) + ")";
    imprimirFila(actual, {llamada, "No", to_string(q), to_string(r), detalle, "Esperar"});

    int interno = trazaS(q, paso);
    return trazaS(interno + r, paso, to_string(interno) + " + " + to_string(r));
}
