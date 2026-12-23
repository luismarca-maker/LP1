#include <iostream>
#include <iomanip>
#include <string>
#include <vector>
#include <algorithm>
#include <utility>
using namespace std;

const double LIMITE = 250;

struct Plato {
    string nombre;
    double precio;
    int unidades;
    double ingreso() const { return precio * unidades; }
};

struct Conteo { int comparaciones = 0, intercambios = 0, pasadas = 0; };

Conteo burbuja(vector<Plato>& a);
void mostrarIngresos(const vector<Plato>& a);
void mostrarRanking(const vector<Plato>& a);
void estadisticas(const vector<Plato>& a);
void buscarNombre(const vector<Plato>& a, const string& nombre);
void buscarBajoLimite(const vector<Plato>& a);
void probar(const string& nombre, vector<Plato> a);

int main() {
    const vector<Plato> carta = {
        {"Aji de gallina", 8, 45}, {"Chairo", 5, 60}, {"Trucha frita", 12, 25},
        {"Lomo saltado", 10, 50}, {"Sopa de quinua", 4, 70}, {"Pollo broaster", 9, 40},
        {"Cuy chactado", 25, 8}, {"Tallarin saltado", 7, 30}
    };
    cout << fixed << setprecision(2);
    mostrarIngresos(carta);

    vector<Plato> ranking = carta;
    Conteo c = burbuja(ranking);
    mostrarRanking(ranking);
    estadisticas(carta);

    cout << "\n=== 4. BUSQUEDA SECUENCIAL ===" << endl;
    buscarNombre(ranking, "Lomo saltado");
    buscarNombre(ranking, "Pizza");
    buscarBajoLimite(ranking);

    cout << "\n=== 5. COMPARACIONES, INTERCAMBIOS Y PASADAS ===" << endl;
    cout << "Lista original -> Comparaciones: " << c.comparaciones << " | Intercambios: "
         << c.intercambios << " | Pasadas: " << c.pasadas << endl;
    probar("Escenario: ya ordenado", ranking);
    probar("Escenario: invertido", vector<Plato>(ranking.rbegin(), ranking.rend()));
    return 0;
}

// Mayor ingreso primero; si empatan, mas unidades
Conteo burbuja(vector<Plato>& a) {
    Conteo c;
    bool cambio = true;
    int n = a.size();
    for (int i = 0; i < n - 1 && cambio; i++) {
        cambio = false;
        c.pasadas++;
        for (int j = 0; j < n - 1 - i; j++) {
            c.comparaciones++;
            Plato& x = a[j];
            Plato& y = a[j + 1];
            if (x.ingreso() < y.ingreso() || (x.ingreso() == y.ingreso() && x.unidades < y.unidades)) {
                swap(x, y);
                c.intercambios++;
                cambio = true;
            }
        }
    }
    return c;
}

void mostrarIngresos(const vector<Plato>& a) {
    cout << "=== 1. INGRESO DE CADA PLATO ===" << endl;
    for (const Plato& p : a)
        cout << left << setw(18) << p.nombre << right << "S/ " << p.precio
             << " x " << p.unidades << " = S/ " << p.ingreso() << endl;
}

void mostrarRanking(const vector<Plato>& a) {
    cout << "\n=== 2. RANKING (burbuja con bandera) ===\nRanking:" << endl;
    for (size_t i = 0; i < a.size(); i++)
        cout << "  " << i + 1 << ". " << left << setw(18) << a[i].nombre << right
             << "S/ " << setw(6) << a[i].ingreso() << "  (" << a[i].unidades << " und)" << endl;
}

void estadisticas(const vector<Plato>& a) {
    double total = 0;
    int unidades = 0;
    for (const Plato& p : a) {
        total += p.ingreso();
        unidades += p.unidades;
    }
    double promedio = total / a.size();
    int sobre = count_if(a.begin(), a.end(), [promedio](const Plato& p) { return p.ingreso() > promedio; });
    auto top = max_element(a.begin(), a.end(),
                           [](const Plato& x, const Plato& y) { return x.unidades < y.unidades; });

    cout << "\n=== 3. ESTADISTICAS ===" << endl;
    cout << "Ingreso total: S/ " << total << endl;
    cout << "Ingreso promedio: S/ " << promedio << endl;
    cout << "Platos que superan el promedio: " << sobre << endl;
    cout << "Unidades totales: " << unidades << endl;
    cout << "Plato mas vendido: " << top->nombre << " (" << top->unidades << " und)" << endl;
}

void buscarNombre(const vector<Plato>& a, const string& nombre) {
    auto it = find_if(a.begin(), a.end(), [&](const Plato& p) { return p.nombre == nombre; });
    cout << "(a) '" << nombre << "': ";
    if (it != a.end())
        cout << "puesto " << it - a.begin() + 1 << " (" << it - a.begin() + 1 << " comparaciones)" << endl;
    else
        cout << "no existe (" << a.size() << " comparaciones)" << endl;
}

void buscarBajoLimite(const vector<Plato>& a) {
    auto it = find_if(a.begin(), a.end(), [](const Plato& p) { return p.ingreso() < LIMITE; });
    cout << "(b) Primer plato con ingreso < S/ " << LIMITE << ": ";
    if (it != a.end())
        cout << it->nombre << " en el puesto " << it - a.begin() + 1
             << " (" << it - a.begin() + 1 << " comparaciones)" << endl;
    else
        cout << "ninguno (" << a.size() << " comparaciones)" << endl;
}

void probar(const string& nombre, vector<Plato> a) {
    Conteo c = burbuja(a);
    cout << "\n--- " << nombre << " ---" << endl;
    cout << "Comparaciones: " << c.comparaciones << " | Intercambios: " << c.intercambios
         << " | Pasadas: " << c.pasadas << endl;
}
