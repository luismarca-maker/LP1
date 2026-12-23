#include <iostream>
#include <string>
#include <cctype>
using namespace std;

string normalizar(const string& frase);
bool esPalindroma(const string& s);

int main() {
    string frase;
    cout << "Escriba una frase: ";
    getline(cin, frase);
    cout << (esPalindroma(normalizar(frase)) ? "Es palindroma" : "No es palindroma") << endl;
    return 0;
}

string normalizar(const string& frase) {
    string limpia;
    for (unsigned char c : frase)
        if (c != ' ') limpia += (char)tolower(c);
    return limpia;
}

// Comparacion desde ambos extremos
bool esPalindroma(const string& s) {
    int i = 0, j = (int)s.size() - 1;
    while (i < j)
        if (s[i++] != s[j--]) return false;
    return true;
}
