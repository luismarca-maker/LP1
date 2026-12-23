#include <iostream>
using namespace std;

const int VENDEDORES = 4;
const int DIAS = 7;

void registrar(double v[][DIAS]);
void mostrarMatriz(const double v[][DIAS]);
void mostrarTotales(const double v[][DIAS]);

int main() {
    double ventas[VENDEDORES][DIAS];
    cout.setf(ios::fixed);
    cout.precision(2);

    cout << "REGISTRO DE VENTAS DE 4 VENDEDORES DURANTE LOS 7 DIAS DE LA SEMANA\n";
    registrar(ventas);
    mostrarMatriz(ventas);
    mostrarTotales(ventas);
    return 0;
}

void registrar(double v[][DIAS]) {
    for (int i = 0; i < VENDEDORES; i++) {
        for (int j = 0; j < DIAS; j++) {
            while (true) {
                cout << "Venta del vendedor " << i + 1 << " en el dia " << j + 1 << ": S/ ";
                cin >> v[i][j];
                if (v[i][j] >= 0) break;
                cout << "Error: El monto no puede ser negativo.\n";
            }
        }
        cout << "\n";
    }
}

void mostrarMatriz(const double v[][DIAS]) {
    cout << " MATRIZ DE VENTAS (S/) \n";
    for (int j = 0; j < DIAS; j++) cout << "\tD" << j + 1;
    cout << "\n";
    for (int i = 0; i < VENDEDORES; i++) {
        cout << "V" << i + 1 << "\t";
        for (int j = 0; j < DIAS; j++) cout << v[i][j] << "\t";
        cout << "\n";
    }
}

void mostrarTotales(const double v[][DIAS]) {
    double porDia[DIAS] = {0};
    double semana = 0;

    cout << "\n TOTAL POR VENDEDOR \n";
    for (int i = 0; i < VENDEDORES; i++) {
        double total = 0;
        for (int j = 0; j < DIAS; j++) {
            total += v[i][j];
            porDia[j] += v[i][j];
        }
        semana += total;
        cout << "Vendedor " << i + 1 << ":\tS/ " << total << "\n";
    }

    cout << "\n TOTAL POR DIA \n";
    for (int j = 0; j < DIAS; j++) cout << "Dia " << j + 1 << ":\tS/ " << porDia[j] << "\n";
    cout << "\nTotal acumulado de la semana:\tS/ " << semana << "\n";
}
