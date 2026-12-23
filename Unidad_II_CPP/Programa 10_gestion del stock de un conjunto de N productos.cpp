#include <iostream>
#include <vector>
#include <algorithm>
#include <numeric>
#include <string>
using namespace std;

int leerEntero(const string& mensaje, int minimo, int maximo, const string& error);
void mostrarExtremo(const string& titulo, const vector<int>& s, int pos);
void mostrarReporte(const vector<int>& stock, int limite);

int main() {
    cout << "GESTION DEL STOCK DE UN CONJUNTO DE N PRODUCTOS" << endl;
    int n = leerEntero("Ingrese la cantidad de productos (1-20): ", 1, 20,
                       "Error: N debe estar entre 1 y 20.");
    cout << "\n";

    vector<int> stock(n);
    for (int i = 0; i < n; i++)
        stock[i] = leerEntero("Unidades del producto " + to_string(i + 1) + ": ", 0, 1000000000,
                              "Error: las unidades no pueden ser negativas.");

    int limite = leerEntero("\nIngrese el limite minimo de stock (L): ", 0, 1000000000,
                            "Error: el limite no puede ser negativo.");
    mostrarReporte(stock, limite);
    return 0;
}

int leerEntero(const string& mensaje, int minimo, int maximo, const string& error) {
    int valor;
    while (true) {
        cout << mensaje;
        cin >> valor;
        if (valor >= minimo && valor <= maximo) return valor;
        cout << error << "\n";
    }
}

void mostrarExtremo(const string& titulo, const vector<int>& s, int pos) {
    cout << titulo << "\t\tProducto " << pos + 1 << " (indice " << pos + 1
         << ") con " << s[pos] << " unidades\n";
}

void mostrarReporte(const vector<int>& stock, int limite) {
    int bajo = count_if(stock.begin(), stock.end(), [limite](int x) { return x < limite; });

    cout << "\n--- REPORTE DE INVENTARIO ---\n";
    cout << "Total en existencia:\t" << accumulate(stock.begin(), stock.end(), 0) << " unidades\n";
    mostrarExtremo("Mayor stock:", stock, max_element(stock.begin(), stock.end()) - stock.begin());
    mostrarExtremo("Menor stock:", stock, min_element(stock.begin(), stock.end()) - stock.begin());
    cout << "Productos bajo L=" << limite << ":\t" << bajo << "\n";

    if (bajo > 0)
        cout << "\nALERTA: hay " << bajo << " producto(s) que requieren reabastecimiento.\n";
    else
        cout << "\nTodos los productos cumplen con el stock minimo.\n";
}
