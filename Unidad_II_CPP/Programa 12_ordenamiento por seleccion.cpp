#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

void mostrar(const vector<int>& v);
void ordenarSeleccion(vector<int>& v);

int main() {
    vector<int> datos = {8, 3, 6, 2, 5};

    cout << "ORDENAMIENTO POR SELECCION (SELECTION SORT) " << endl;
    cout << "Arreglo original: ";
    mostrar(datos);
    ordenarSeleccion(datos);
    cout << "Arreglo ordenado: ";
    mostrar(datos);
    cout << endl;
    return 0;
}

void mostrar(const vector<int>& v) {
    for (int x : v) cout << x << " ";
}

void ordenarSeleccion(vector<int>& v) {
    for (size_t i = 0; i + 1 < v.size(); i++) {
        iter_swap(v.begin() + i, min_element(v.begin() + i, v.end()));
        cout << "\nPaso " << i + 1 << ": ";
        mostrar(v);
        cout << endl;
    }
}
