#include <iostream>
#include <vector>
using namespace std;

vector<int> generarFibonacci(int n);
void mostrarSerie(const vector<int>& serie);

int main() {
    cout << "SERIE FIBONACCI" << endl;
    cout << "La serie Fibonacci de los primeros 10 numeros es: " << endl;
    mostrarSerie(generarFibonacci(10));
    return 0;
}

vector<int> generarFibonacci(int n) {
    vector<int> serie;
    int a = 0, b = 1;
    for (int i = 0; i < n; i++) {
        serie.push_back(a);
        int c = a + b;
        a = b;
        b = c;
    }
    return serie;
}

void mostrarSerie(const vector<int>& serie) {
    for (int x : serie) cout << x << " ";
    cout << endl;
}
