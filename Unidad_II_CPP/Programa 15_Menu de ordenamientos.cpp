#include <iostream>
#include <vector>
#include <utility>
using namespace std;

class Ordenador {
    vector<int> a;
    void seleccion();
    void burbuja();
    void insercionConSalto(int salto, int i);
    void insercion();
    void shell();
    int particion(int inicio, int fin);
    void quickSort(int inicio, int fin);
public:
    explicit Ordenador(const vector<int>& datos) : a(datos) {}
    void mostrar() const;
    void ordenar(int metodo);
};

void mostrarMenu();
vector<int> leerDatos(int n);
void procesar(int metodo);

int main() {
    int op;
    while (true) {
        mostrarMenu();
        if (!(cin >> op) || op == 0) break;
        if (op < 1 || op > 5) {
            cout << "\nOpcion incorrecta.\n";
            continue;
        }
        procesar(op);
    }
    cout << "\nPrograma finalizado.\n";
    return 0;
}

void mostrarMenu() {
    cout << "\n========== MENU DE ORDENAMIENTO ==========\n"
         << "1. Por seleccion\n2. Burbuja\n3. Por insercion\n"
         << "4. Por insercion con incremento (Shell)\n"
         << "5. Ordenamiento rapido (Quick Sort)\n0. Salir\n"
         << "==========================================\n"
         << "Elija el metodo: ";
}

vector<int> leerDatos(int n) {
    vector<int> v(n);
    cout << "\nIngrese los datos del arreglo:\n";
    for (int i = 0; i < n; i++) {
        cout << "datos[" << i << "] = ";
        cin >> v[i];
    }
    return v;
}

void procesar(int metodo) {
    int n = 0;
    cout << "\nIngrese la cantidad de elementos: ";
    cin >> n;
    if (n <= 0) {
        cout << "Cantidad no valida.\n";
        return;
    }
    Ordenador orden(leerDatos(n));
    cout << "\nArreglo inicial: ";
    orden.mostrar();
    cout << "\nPRUEBA DE ESCRITORIO\n";
    orden.ordenar(metodo);
    cout << "\n========== RESULTADO FINAL ==========\n";
    orden.mostrar();
}

void Ordenador::mostrar() const {
    cout << "[ ";
    for (int x : a) cout << x << " ";
    cout << "]\n";
}

void Ordenador::ordenar(int metodo) {
    switch (metodo) {
        case 1: seleccion(); break;
        case 2: burbuja(); break;
        case 3: insercion(); break;
        case 4: shell(); break;
        case 5: quickSort(0, a.size() - 1); break;
    }
}

void Ordenador::seleccion() {
    int n = a.size();
    for (int i = 0; i < n - 1; i++) {
        int m = i;
        cout << "\nPasada " << i + 1 << endl;
        for (int j = i + 1; j < n; j++) {
            bool menor = a[j] < a[m];
            cout << a[j] << " < " << a[m] << "? " << (menor ? "Si, nuevo menor\n" : "No\n");
            if (menor) m = j;
        }
        if (m != i) {
            cout << "Intercambio datos[" << i << "] con datos[" << m << "]\n";
            swap(a[i], a[m]);
        }
        mostrar();
    }
}

void Ordenador::burbuja() {
    int n = a.size();
    bool cambio = true;
    for (int i = 0; i < n - 1 && cambio; i++) {
        cambio = false;
        cout << "\nPasada " << i + 1 << endl;
        for (int j = 0; j < n - 1 - i; j++) {
            bool mayor = a[j] > a[j + 1];
            cout << a[j] << " > " << a[j + 1] << "? " << (mayor ? "Si, intercambio\n" : "No\n");
            if (mayor) {
                swap(a[j], a[j + 1]);
                cambio = true;
            }
            mostrar();
        }
    }
}

// Paso comun de insercion y Shell
void Ordenador::insercionConSalto(int salto, int i) {
    int temp = a[i], j = i;
    while (j >= salto && a[j - salto] > temp) {
        cout << a[j - salto] << " > " << temp << ", desplaza\n";
        a[j] = a[j - salto];
        j -= salto;
        mostrar();
    }
    a[j] = temp;
    cout << "Inserta en posicion " << j << ": ";
    mostrar();
}

void Ordenador::insercion() {
    for (int i = 1; i < (int)a.size(); i++) {
        cout << "\nPasada " << i << " (temp = " << a[i] << ")\n";
        insercionConSalto(1, i);
    }
}

void Ordenador::shell() {
    int n = a.size();
    for (int gap = n / 2; gap > 0; gap /= 2) {
        cout << "\nIncremento = " << gap << endl;
        for (int i = gap; i < n; i++) {
            cout << "\ni = " << i << " (temp = " << a[i] << ")\n";
            insercionConSalto(gap, i);
        }
    }
}

int Ordenador::particion(int inicio, int fin) {
    int pivote = a[fin], i = inicio - 1;
    cout << "\nTramo [" << inicio << ".." << fin << "], pivote = " << pivote << ", i = " << i << endl;
    for (int j = inicio; j < fin; j++) {
        cout << "j = " << j << ": " << a[j] << " <= " << pivote << "? ";
        if (a[j] > pivote) {
            cout << "No\n";
        } else if (++i != j) {
            swap(a[i], a[j]);
            cout << "Si, intercambio\n";
        } else {
            cout << "Si, sin intercambio\n";
        }
        mostrar();
    }
    int p = i + 1;
    cout << "P = i + 1 = " << p << endl;
    swap(a[p], a[fin]);
    cout << "Pivote en posicion definitiva: ";
    mostrar();
    return p;
}

void Ordenador::quickSort(int inicio, int fin) {
    if (inicio >= fin) return;
    int p = particion(inicio, fin);
    quickSort(inicio, p - 1);
    quickSort(p + 1, fin);
}
