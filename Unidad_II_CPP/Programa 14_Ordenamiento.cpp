#include <iostream>
#include <string>
#include <utility>
using namespace std;

const int N = 5;

string comoTexto(const int v[]);
void pruebaEscritorio(const int v[]);
void pasada(int v[], int i);

int main() {
    int numeros[N] = {64, 25, 12, 22, 11};

    cout << "Números almacenados en un array = " << comoTexto(numeros) << endl;
    cout << "\nPrueba de escritorio\n" << endl;
    pruebaEscritorio(numeros);
    for (int i = 0; i < N - 1; i++) pasada(numeros, i);
    cout << "Resultado final: " << comoTexto(numeros) << endl;
    return 0;
}

string comoTexto(const int v[]) {
    string s = "[";
    for (int i = 0; i < N; i++) s += (i ? ", " : "") + to_string(v[i]);
    return s + "]";
}

void pruebaEscritorio(const int v[]) {
    cout << "Indices : ";
    for (int i = 0; i < N; i++)
        cout << (i ? ", " : "") << "numeros [" << i << "] = " << v[i];
    cout << endl << endl;
}

void pasada(int v[], int i) {
    cout << "Pasada " << i + 1 << " (i = " << i << "), j varia de 0 a " << 3 - i << ":\n" << endl;
    for (int j = 0; j < N - 1 - i; j++) {
        cout << "j = " << j << ": " << v[j] << " > " << v[j + 1] << "? ";
        if (v[j] <= v[j + 1]) {
            cout << "No.\n" << endl;
            continue;
        }
        swap(v[j], v[j + 1]);
        cout << "Si. Intercambio -> " << comoTexto(v) << "\n" << endl;
    }
    cout << "Resultado: " << comoTexto(v) << "\n" << endl;
}
