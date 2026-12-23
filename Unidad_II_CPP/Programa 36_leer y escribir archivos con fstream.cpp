#include <iostream>
#include <fstream>
#include <string>
#include <vector>
using namespace std;

bool escribirLineas(const string& archivo, const vector<string>& lineas);

int main() {
    if (!escribirLineas("datos.txt", {"Hola mundo", "Licia D' Aline Chuarata Yucra"})) {
        cout << "Error";
        return 1;
    }
    return 0;
}

bool escribirLineas(const string& archivo, const vector<string>& lineas) {
    ofstream salida(archivo);
    if (!salida) return false;
    for (const string& l : lineas) salida << l << endl;
    return true;
}
