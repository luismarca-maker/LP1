#include <iostream>
#include <string>
#include <vector>
#include <numeric>
#include <algorithm>
#include <utility>
using namespace std;

const int NOTA_APROBATORIA = 11;

struct Conteo {
    long comparaciones = 0;
    long intercambios = 0;
    int pasadas = 0;
};

Conteo ordenarBurbuja(vector<int>& v);
void mostrarRanking(const vector<int>& v);
Conteo analizar(const string& titulo, vector<int> notas);

int main() {
    const vector<string> casos = {"Real", "Mejor", "Peor"};
    const vector<Conteo> r = {
        analizar("ESCENARIO 1: Notas reales del grupo", {12,17,9,15,20,11,14,8}),
        analizar("ESCENARIO 2: Mejor caso (ya ordenadas)", {20,17,15,14,12,11,9,8}),
        analizar("ESCENARIO 3: Peor caso (al reves)", {8,9,11,12,14,15,17,20})
    };

    cout << "TABLA COMPARATIVA\nCaso\tComp.\tInterc.\tPasadas\n";
    for (size_t i = 0; i < r.size(); i++)
        cout << casos[i] << "\t" << r[i].comparaciones << "\t" << r[i].intercambios
             << "\t" << r[i].pasadas << "\n";
    return 0;
}

Conteo ordenarBurbuja(vector<int>& v) {
    Conteo c;
    int n = v.size(), i = 0;
    bool cambio;
    do {
        cambio = false;
        c.pasadas++;
        for (int j = 0; j < n - 1 - i; j++) {
            c.comparaciones++;
            if (v[j] < v[j + 1]) {
                swap(v[j], v[j + 1]);
                c.intercambios++;
                cambio = true;
            }
        }
        i++;
    } while (cambio && i < n - 1);
    return c;
}

void mostrarRanking(const vector<int>& v) {
    cout << "Puesto\tNota\tEstado\n------\t----\t------\n";
    for (size_t i = 0; i < v.size(); i++)
        cout << i + 1 << "\t" << v[i] << "\t"
             << (v[i] >= NOTA_APROBATORIA ? "Aprobado" : "Desaprobado") << "\n";
}

Conteo analizar(const string& titulo, vector<int> notas) {
    cout << titulo << "\nNotas antes de ordenar: ";
    for (int x : notas) cout << x << " ";
    cout << "\n\n";

    Conteo c = ordenarBurbuja(notas);
    cout << "RANKING (mayor a menor)\n";
    mostrarRanking(notas);

    int aprobados = count_if(notas.begin(), notas.end(), [](int x) { return x >= NOTA_APROBATORIA; });
    cout << "\nPromedio del grupo: " << accumulate(notas.begin(), notas.end(), 0.0) / notas.size() << "\n";
    cout << "Aprobaron: " << aprobados << " de " << notas.size() << "\n";
    cout << "Desaprobaron: " << notas.size() - aprobados << "\n\n";
    cout << "Comparaciones\tIntercambios\tPasadas\n";
    cout << c.comparaciones << "\t\t" << c.intercambios << "\t\t" << c.pasadas << "\n\n";
    return c;
}
