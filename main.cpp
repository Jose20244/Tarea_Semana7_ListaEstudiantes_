//José Oliva
#include <iostream>
#include <string>

using namespace std;

struct Nodo {
    int carne;
    string nombre;
    string apellido;
    string carrera;
    Nodo* siguiente;
};

void insertarInicio(Nodo*& head, int carne, string nombre, string apellido, string carrera) {
    Nodo* nuevo = new Nodo;
    nuevo->carne = carne;
    nuevo->nombre = nombre;
    nuevo->apellido = apellido;
    nuevo->carrera = carrera;
    nuevo->siguiente = head;
    head = nuevo;

    cout << "\nEstudiante insertado al inicio correctamente.\n";
}

void insertarFinal(Nodo*& head, int carne, string nombre, string apellido, string carrera) {
    Nodo* nuevo = new Nodo;
    nuevo->carne = carne;
    nuevo->nombre = nombre;
    nuevo->apellido = apellido;
    nuevo->carrera = carrera;
    nuevo->siguiente = NULL;

    if (head == NULL) {
        head = nuevo;
    } else {
        Nodo* actual = head;
        while (actual->siguiente != NULL) {
            actual = actual->siguiente;
        }
        actual->siguiente = nuevo;
    }

    cout << "\nEstudiante insertado al final correctamente.\n";
}

void mostrarEstudiantes(Nodo* head) {
    if (head == NULL) {
        cout << "\nNo hay estudiantes registrados.\n";
        return;
    }

    Nodo* actual = head;
    cout << "\n--- LISTA DE ESTUDIANTES ---\n";
    while (actual != NULL) {
        cout << "Carnet: " << actual->carne << endl;
        cout << "Nombre: " << actual->nombre << endl;
        cout << "Apellido: " << actual->apellido << endl;
        cout << "Carrera: " << actual->carrera << endl;
        cout << "-----------------------------\n";
        actual = actual->siguiente;
    }
}

void buscarEstudiante(Nodo* head, int carneBuscar) {
    Nodo* actual = head;

    while (actual != NULL) {
        if (actual->carne == carneBuscar) {
            cout << "\nEstudiante encontrado:\n";
            cout << "Carnet: " << actual->carne << endl;
            cout << "Nombre: " << actual->nombre << endl;
            cout << "Apellido: " << actual->apellido << endl;
            cout << "Carrera: " << actual->carrera << endl;
            return;
        }
        actual = actual->siguiente;
    }

    cout << "\nEstudiante no encontrado.\n";
}

void eliminarEstudiante(Nodo*& head, int carneEliminar) {
    if (head == NULL) {
        cout << "\nLa lista está vacía.\n";
        return;
    }

    Nodo* actual = head;
    Nodo* anterior = NULL;

    if (actual->carne == carneEliminar) {
        head = actual->siguiente;
        delete actual;
        cout << "\nEstudiante eliminado correctamente.\n";
        return;
    }

    while (actual != NULL && actual->carne != carneEliminar) {
        anterior = actual;
        actual = actual->siguiente;
    }

    if (actual == NULL) {
        cout << "\nEstudiante no encontrado.\n";
        return;
    }

    anterior->siguiente = actual->siguiente;
    delete actual;

    cout << "\nEstudiante eliminado correctamente.\n";
}

void liberarLista(Nodo*& head) {
    Nodo* actual = head;

    while (actual != NULL) {
        Nodo* temp = actual;
        actual = actual->siguiente;
        delete temp;
    }

    head = NULL;
}

int main() {
    Nodo* head = NULL;
    int opcion;
    int carne;
    string nombre, apellido, carrera;

    do {
        cout << "\n===== MENU DE GESTION DE ESTUDIANTES =====\n";
        cout << "1. Insertar estudiante al inicio\n";
        cout << "2. Insertar estudiante al final\n";
        cout << "3. Mostrar estudiantes\n";
        cout << "4. Buscar estudiante por carnet\n";
        cout << "5. Eliminar estudiante\n";
        cout << "6. Salir\n";
        cout << "Seleccione una opcion: ";
        cin >> opcion;
        cin.ignore();

        switch (opcion) {
            case 1:
                cout << "\nIngrese carnet: ";
                cin >> carne;
                cin.ignore();

                cout << "Ingrese nombre: ";
                getline(cin, nombre);

                cout << "Ingrese apellido: ";
                getline(cin, apellido);

                cout << "Ingrese carrera: ";
                getline(cin, carrera);

                insertarInicio(head, carne, nombre, apellido, carrera);
                break;

            case 2:
                cout << "\nIngrese carnet ";
                cin >> carne;
                cin.ignore();

                cout << "Ingrese nombre: ";
                getline(cin, nombre);

                cout << "Ingrese apellido: ";
                getline(cin, apellido);

                cout << "Ingrese carrera: ";
                getline(cin, carrera);

                insertarFinal(head, carne, nombre, apellido, carrera);
                break;

            case 3:
                mostrarEstudiantes(head);
                break;

            case 4:
                cout << "\nIngrese carnet a buscar: ";
                cin >> carne;
                buscarEstudiante(head, carne);
                break;

            case 5:
                cout << "\nIngrese carnet a eliminar: ";
                cin >> carne;
                eliminarEstudiante(head, carne);
                break;

            case 6:
                liberarLista(head);
                cout << "\nSaliendo del programa...\n";
                break;

            default:
                cout << "\nOpción inválida. Intente de nuevo.\n";
        }

    } while (opcion != 6);

    return 0;
}