#include <iostream>
#include <vector>
using namespace std;

int buscarSecuencial(const vector<int>& v, int valor);
void mostrarTraza(const vector<int>& v, int valor, int posicion);

int buscarSecuencial(const vector<int>& v, int valor) {
    for (size_t i = 0; i < v.size(); i++)
        if (v[i] == valor) return i;
    return -1;
}

void mostrarTraza(const vector<int>& v, int valor, int posicion) {
    int ultimo = posicion >= 0 ? posicion : (int)v.size() - 1;
    cout << "iteracion\t i\t arreglo[i]\t " << endl;
    for (int i = 0; i <= ultimo; i++)
        cout << i + 1 << "\t\t " << i << "\t " << v[i] << "\t\t " << (i == posicion ? "Si" : "No") << endl;

    if (posicion < 0) {
        cout << endl << "El numero " << valor << " no se encuentra en el arreglo." << endl;
        return;
    }
    cout << endl << "Elemento encontrado:" << endl;
    cout << "indice: " << posicion << endl;
    cout << "iteracion: " << posicion + 1 << endl;
    cout << "contenido: " << v[posicion] << endl;
}

int main() {
    const vector<int> arreglo = {64, 25, 12, 22, 11};
    int buscar;
    cout << "BUSQUEDA SECUENCIAL" << endl;
    cout << "Ingrese el numero que desea buscar: ";
    cin >> buscar;
    cout << "Arreglo: [64, 25, 12, 22, 11]" << endl;
    cout << "Buscar: " << buscar << endl << endl;
    mostrarTraza(arreglo, buscar, buscarSecuencial(arreglo, buscar));
    return 0;
}
