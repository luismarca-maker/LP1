#include <iostream>
#include <string>
using namespace std;

struct Alumno {
    string nombre, paterno, materno;
    int edad, nota;
};

string leerLinea(const string& etiqueta);
Alumno leerAlumno();
void mostrarTabla(const Alumno& a);

int main() {
    Alumno a = leerAlumno();
    cout << "Tu nombre tiene " << a.nombre.length() << " letras\n" << endl;
    mostrarTabla(a);
    return 0;
}

string leerLinea(const string& etiqueta) {
    string texto;
    cout << etiqueta;
    getline(cin, texto);
    return texto;
}

Alumno leerAlumno() {
    Alumno a;
    a.nombre = leerLinea("Nombre: ");
    a.paterno = leerLinea("Apellido paterno: ");
    a.materno = leerLinea("Apellido materno: ");
    cout << "Edad: ";
    cin >> a.edad;
    cout << "Nota: ";
    cin >> a.nota;
    return a;
}

void mostrarTabla(const Alumno& a) {
    cout << "NOMBRE\t\tA. PATERNO\tA. MATERNO\tEDAD\t\tNOTA\n";
    cout << a.nombre << "\t\t" << a.paterno << "\t\t" << a.materno << "\t\t"
         << a.edad << "\t\t" << a.nota << endl;
}
