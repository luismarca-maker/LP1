#include <iostream>
#include <string>
#include <algorithm>
#include <cctype>
using namespace std;

void contarLetra(const string& s, char letra);
void invertir(string& s);
void aMayusculas(string& s);
void ordenar(string& s);

int main() {
    string s = "anita lava la tina";
    contarLetra(s, 'a');
    invertir(s);
    aMayusculas(s);
    ordenar(s);
    return 0;
}

void contarLetra(const string& s, char letra) {
    cout << count(s.begin(), s.end(), letra) << endl;
}

void invertir(string& s) {
    reverse(s.begin(), s.end());
    cout << s << endl;
}

void aMayusculas(string& s) {
    for (char& c : s) c = (char)toupper((unsigned char)c);
    cout << s << endl;
}

void ordenar(string& s) {
    sort(s.begin(), s.end());
    cout << s << endl;
}
