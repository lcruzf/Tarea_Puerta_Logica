#include <iostream>
using namespace std;

int main() {
    string nombre;
    int edad;
    float promedio;
    int club;

    cout << "ingresar el nombre del usuario: ";
    getline(cin, nombre);

    cout << "Ingresar la edad del usuario: ";
    cin >> edad;

    cout << "igresar el promedio del usuario: ";
    cin >> promedio;

    cout << "pertenece al club de programacion? (1 = Si o 0 = No):";
    cin >> club;

    if (club == 1) {

    }else if (club == 0) {
        cout << "el usuario no pertenece al club." << endl;
    }

    //La puerta electronica si va a abrir si se cumple una de las siguientes 3 reglas//

    if (edad >= 18 && promedio >= 85 ) {
        cout << "Bienvenido" << nombre << endl; cout << "Acceso autorizado." << endl;
    }else if (club == 1 && promedio >= 75) {
        cout << "Bienvenido" << nombre << endl; cout << "Acceso autorizado." << endl;
    }else if (promedio >= 95) {
        cout << "Bienvenido" << nombre << endl; cout << "Acceso autorizado." << endl;
    }else {
        cout << "Acceso denegado." << endl;
    }
    if (nombre == "David Alvarez") {
        cout << "Acceso especial concedido" << endl;
    }
    return 0;
}