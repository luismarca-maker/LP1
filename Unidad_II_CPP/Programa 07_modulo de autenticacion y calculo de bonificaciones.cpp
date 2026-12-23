#include <iostream>
#include <iomanip>
using namespace std;

struct Empleado {
    float sueldoBase;
    int antiguedad;
};

Empleado leerEmpleado();
float obtenerPorcentaje(int antiguedad);
void mostrarBoleta(const Empleado& e);

int main() {
    cout << "MODULO DE AUTENTICACION Y CALCULO DE BONIFICACIONES" << endl;
    mostrarBoleta(leerEmpleado());
    return 0;
}

Empleado leerEmpleado() {
    Empleado e;
    cout << "Ingrese el sueldo base del empleado: S/ ";
    cin >> e.sueldoBase;
    cout << "Ingrese los anos de antiguedad del empleado: ";
    cin >> e.antiguedad;
    return e;
}

float obtenerPorcentaje(int antiguedad) {
    const int MINIMOS[] = {10, 5, 1};
    const float TASAS[] = {0.15f, 0.10f, 0.05f};
    for (int i = 0; i < 3; i++)
        if (antiguedad >= MINIMOS[i]) return TASAS[i];
    return 0.0f;
}

void mostrarBoleta(const Empleado& e) {
    float pct = obtenerPorcentaje(e.antiguedad);
    float bono = e.sueldoBase * pct;
    cout << fixed << setprecision(2) << endl;
    cout << "Sueldo base: S/ " << e.sueldoBase << endl;
    cout << "Bono asignado (" << pct * 100 << "%): S/ " << bono << endl;
    cout << "Sueldo neto a cobrar: S/ " << e.sueldoBase + bono << endl;
}
