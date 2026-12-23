#include <iostream>
#include <string>
#include <cctype>
using namespace std;

string leerLinea(const string& etiqueta);
bool igualSinMayusculas(const string& a, const string& b);

int main() {
    string nombre = leerLinea("Nombre: ");
    string apellido = leerLinea("Apellido: ");

    cout << "Tu nombre tiene " << nombre.length() << " letras" << endl;
    cout << "Nombre completo: " << nombre + " " + apellido << endl;
    cout << (igualSinMayusculas(nombre, "Edith") ? "Hola, Edith!" : "No eres Edith") << endl;
    return 0;
}

string leerLinea(const string& etiqueta) {
    string texto;
    cout << etiqueta;
    getline(cin, texto);
    return texto;
}

bool igualSinMayusculas(const string& a, const string& b) {
    if (a.size() != b.size()) return false;
    for (size_t i = 0; i < a.size(); i++)
        if (tolower((unsigned char)a[i]) != tolower((unsigned char)b[i])) return false;
    return true;
}
