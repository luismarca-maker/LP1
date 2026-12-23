#include <iostream>
#include <iomanip>
#include <string>
#include <vector>
#include <numeric>
#include <algorithm>
#include <utility>
using namespace std;

const string DIAS[] = {"Lunes", "Martes", "Miercoles", "Jueves", "Viernes", "Sabado", "Domingo"};

struct Resultado {
    vector<int> datos;
    int comparaciones = 0;
    int movimientos = 0;
};

void mostrar(const string& titulo, const vector<int>& a);
Resultado seleccion(vector<int> a);
Resultado insercion(vector<int> a);
void estadisticas(const vector<int>& a);
void busqueda(const vector<int>& a);
void probar(const string& nombre, const vector<int>& base);

int main() {
    const vector<int> gastos = {12, 5, 20, 8, 15, 3, 10};
    Resultado s = seleccion(gastos);

    cout << "=== 1. ORDENAMIENTO POR SELECCION (mayor a menor) ===" << endl;
    mostrar("Original: ", gastos);
    mostrar("Ordenado: ", s.datos);
    estadisticas(gastos);
    busqueda(gastos);

    Resultado in = insercion(gastos);
    cout << "\n=== 4. SELECCION vs INSERCION (lista original) ===" << endl;
    cout << "Seleccion -> Comparaciones: " << s.comparaciones << " | Intercambios: " << s.movimientos << endl;
    cout << "Insercion -> Comparaciones: " << in.comparaciones << " | Desplazamientos: " << in.movimientos << endl;

    cout << "\n=== 5. ESCENARIOS EXTRA ===";
    probar("Ya ordenado (mayor a menor)", {20, 15, 12, 10, 8, 5, 3});
    probar("Invertido (menor a mayor)", {3, 5, 8, 10, 12, 15, 20});
    return 0;
}

void mostrar(const string& titulo, const vector<int>& a) {
    cout << titulo;
    for (int x : a) cout << x << " ";
    cout << endl;
}

Resultado seleccion(vector<int> a) {
    Resultado r;
    for (size_t i = 0; i + 1 < a.size(); i++) {
        size_t pos = i;
        for (size_t j = i + 1; j < a.size(); j++) {
            r.comparaciones++;
            if (a[j] > a[pos]) pos = j;
        }
        if (pos != i) {
            swap(a[i], a[pos]);
            r.movimientos++;
        }
    }
    r.datos = a;
    return r;
}

Resultado insercion(vector<int> a) {
    Resultado r;
    for (int i = 1; i < (int)a.size(); i++) {
        int clave = a[i], j = i - 1;
        while (j >= 0) {
            r.comparaciones++;
            if (a[j] >= clave) break;
            a[j + 1] = a[j];
            r.movimientos++;
            j--;
        }
        a[j + 1] = clave;
    }
    r.datos = a;
    return r;
}

void estadisticas(const vector<int>& a) {
    int total = accumulate(a.begin(), a.end(), 0);
    double promedio = static_cast<double>(total) / a.size();
    int sobre = count_if(a.begin(), a.end(), [promedio](int x) { return x > promedio; });

    cout << "\n=== 2. ESTADISTICAS ===" << endl;
    cout << "Total: S/ " << total << endl;
    cout << fixed << setprecision(2);
    cout << "Promedio: S/ " << promedio << endl;
    cout << "Dias por encima del promedio: " << sobre << endl;
}

void busqueda(const vector<int>& a) {
    int pos = max_element(a.begin(), a.end()) - a.begin();
    cout << "\n=== 3. BUSQUEDA SECUENCIAL ===" << endl;
    cout << "Gasto mas alto: S/ " << a[pos] << " el dia " << DIAS[pos]
         << " (" << a.size() - 1 << " comparaciones)" << endl;
}

void probar(const string& nombre, const vector<int>& base) {
    Resultado s = seleccion(base), in = insercion(base);
    cout << "\n--- " << nombre << " ---" << endl;
    mostrar("Entrada:    ", base);
    mostrar("Seleccion:  ", s.datos);
    cout << "  Comparaciones: " << s.comparaciones << " | Intercambios: " << s.movimientos << endl;
    mostrar("Insercion:  ", in.datos);
    cout << "  Comparaciones: " << in.comparaciones << " | Desplazamientos: " << in.movimientos << endl;
}
