#include <iostream>
#include <string>
#include <algorithm>
using namespace std;

string quitarEspacios(string s);
bool esCapicua(const string& s);

int main() {
    string numero;
    cout << "Escriba un numero: ";
    getline(cin, numero);
    cout << (esCapicua(quitarEspacios(numero)) ? "Es capicua" : "No es capicua") << endl;
    return 0;
}

string quitarEspacios(string s) {
    s.erase(remove(s.begin(), s.end(), ' '), s.end());
    return s;
}

bool esCapicua(const string& s) {
    return !s.empty() && equal(s.begin(), s.end(), s.rbegin());
}
