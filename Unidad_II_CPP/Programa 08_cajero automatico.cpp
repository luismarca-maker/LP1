#include <iostream>
#include <iomanip>
using namespace std;

class Cajero {
    float saldo;
public:
    explicit Cajero(float inicial) : saldo(inicial) {}
    void consultar() const { cout << "Su saldo actual es: S/ " << saldo << "\n"; }
    void retirar();
};

int leerOpcion();

int main() {
    Cajero cajero(2000.00f);
    cout << fixed << setprecision(2);
    cout << "CAJERO AUTOMATICO" << endl;

    int opcion;
    do {
        opcion = leerOpcion();
        switch (opcion) {
            case 1: cajero.consultar(); break;
            case 2: cajero.retirar(); break;
            case 3: cout << "Hasta luego!\n"; break;
            default: cout << "Opcion no valida.\n";
        }
    } while (opcion != 3);
    return 0;
}

int leerOpcion() {
    int opcion;
    cout << "\n[1] Consultar saldo\n[2] Retirar dinero\n[3] Salir\nElija una opcion: ";
    if (!(cin >> opcion)) return 3;
    return opcion;
}

void Cajero::retirar() {
    float monto;
    cout << "Ingrese el monto a retirar: S/ ";
    cin >> monto;
    if (monto <= 0) {
        cout << "Error: El monto debe ser mayor a 0.\n";
        return;
    }
    if (monto > saldo) {
        cout << "Error: Fondos insuficientes. Saldo disponible: S/ " << saldo << "\n";
        return;
    }
    saldo -= monto;
    cout << "Retiro exitoso. Nuevo saldo: S/ " << saldo << "\n";
}
