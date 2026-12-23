#include <iostream>
#include <string>
#include <cctype>
using namespace std;

struct Conteo { int vocales = 0, consonantes = 0, digitos = 0, espacios = 0; };

bool esVocal(char c);
Conteo contar(const string& texto);
void mostrar(const Conteo& c);

int main() {
    cout << "Hello world!" << endl;
    string texto;
    cout << "Escriba una frase:";
    getline(cin, texto);
    mostrar(contar(texto));
    return 0;
}

bool esVocal(char c) {
    return string("aeiou").find(tolower((unsigned char)c)) != string::npos;
}

Conteo contar(const string& texto) {
    Conteo r;
    for (unsigned char c : texto) {
        if (isalpha(c)) (esVocal(c) ? r.vocales : r.consonantes)++;
        else if (isdigit(c)) r.digitos++;
        else if (isspace(c)) r.espacios++;
    }
    return r;
}

void mostrar(const Conteo& c) {
    cout << "Vocales: " << c.vocales << endl;
    cout << "Consonantes: " << c.consonantes << endl;
    cout << "Digitos: " << c.digitos << endl;
    cout << "espacios: " << c.espacios << endl;
}
