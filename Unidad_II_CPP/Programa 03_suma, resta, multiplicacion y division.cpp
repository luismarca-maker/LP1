#include <iostream>
using namespace std;

struct Operandos { int a; int b; };

Operandos leerOperandos();
void mostrarResultados(const Operandos& op);

int main() {
    mostrarResultados(leerOperandos());
    return 0;
}

Operandos leerOperandos() {
    Operandos op;
    cout << "ingrese a: ";
    cin >> op.a;
    cout << "ingrese b: ";
    cin >> op.b;
    return op;
}

void mostrarResultados(const Operandos& op) {
    cout << "Suma: " << op.a + op.b << endl;
    cout << "Resta: " << op.a - op.b << endl;
    cout << "Multiplicacion: " << op.a * op.b << endl;
    if (op.b != 0)
        cout << "Division: " << op.a / op.b << endl;
    else
        cout << "Division: no se puede dividir entre 0" << endl;
}
