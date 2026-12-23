#include <iostream>
#include <vector>
#include <algorithm>
#include <numeric>
using namespace std;

int leerCantidad();
double leerNota(int numero);
void mostrarReporte(const vector<double>& notas);

int main() {
    cout.setf(ios::fixed);
    cout.precision(2);

    vector<double> notas(leerCantidad());
    cout << "\n";
    for (size_t i = 0; i < notas.size(); i++) notas[i] = leerNota(i + 1);

    mostrarReporte(notas);
    return 0;
}

int leerCantidad() {
    int n;
    while (true) {
        cout << "GESTION DE NOTAS\n";
        cout << "\nIngrese la cantidad de estudiantes (1-30): ";
        cin >> n;
        if (n >= 1 && n <= 30) return n;
        cout << "Error: N debe estar entre 1 y 30.\n";
    }
}

double leerNota(int numero) {
    double nota;
    while (true) {
        cout << "Nota del estudiante " << numero << ": ";
        cin >> nota;
        if (nota >= 0 && nota <= 20) return nota;
        cout << "Error: la nota debe estar entre 0 y 20.\n";
    }
}

void mostrarReporte(const vector<double>& notas) {
    double promedio = accumulate(notas.begin(), notas.end(), 0.0) / notas.size();
    int aprobados = count_if(notas.begin(), notas.end(), [](double x) { return x >= 10.5; });

    cout << "\n RESULTADOS \n";
    cout << "Promedio general:\t" << promedio << "\n";
    cout << "Nota mas alta:\t\t" << *max_element(notas.begin(), notas.end()) << "\n";
    cout << "Nota mas baja:\t\t" << *min_element(notas.begin(), notas.end()) << "\n";
    cout << "Aprobados:\t\t" << aprobados << "\n";
    cout << "Desaprobados:\t\t" << notas.size() - aprobados << "\n";
}
