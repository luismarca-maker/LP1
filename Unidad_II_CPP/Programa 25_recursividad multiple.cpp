#include <iostream>
#include <vector>
using namespace std;

long long escalones(int n, vector<long long>& memo);

int main() {
    int n = 0;
    cout << "Ingresa el valor de n: ";
    cin >> n;
    if (n <= 0) {
        cout << "Por favor, ingresa un numero entero positivo." << endl;
        return 1;
    }
    vector<long long> memo(n + 1, 0);
    cout << "Resultado: " << escalones(n, memo) << endl;
    return 0;
}

// Recursividad multiple con memorizacion
long long escalones(int n, vector<long long>& memo) {
    if (n <= 2) return n;
    if (memo[n] == 0) memo[n] = escalones(n - 1, memo) + escalones(n - 2, memo);
    return memo[n];
}
