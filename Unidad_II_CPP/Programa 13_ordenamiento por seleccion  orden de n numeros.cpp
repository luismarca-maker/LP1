#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

vector<int> leerNumeros();
void ordenarSeleccion(vector<int>& v);

int main() {
    vector<int> numeros = leerNumeros();
    ordenarSeleccion(numeros);
    cout << "\nEl arreglo ordenado es: ";
    for (int x : numeros) cout << x << " ";
    return 0;
}

vector<int> leerNumeros() {
    int n = 0;
    cout << "Cuantos numeros quieres ordenar:  ";
    cin >> n;
    vector<int> v(n > 0 ? n : 0);
    cout << "Ingresa los numeros:\n";
    for (size_t i = 0; i < v.size(); i++) {
        cout << "Numero " << i + 1 << ": ";
        cin >> v[i];
    }
    return v;
}

void ordenarSeleccion(vector<int>& v) {
    for (auto it = v.begin(); it != v.end(); ++it)
        iter_swap(it, min_element(it, v.end()));
}
