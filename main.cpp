/*
main.cpp: Laboratorio de informática, programa en consola que registra y controla sus equipos.
*/

#include <iostream>
#include <vector>
#include <string>
using namespace std;

class Computadora {

private:

    string codigo;
    string marca;
    int memoriaRAM;
    bool disponible = true;
    bool danada = false;

public:

    Computadora(string c, string m, int r) {

        codigo = c;
        marca = m;

        if (r > 0) {
            memoriaRAM = r;
        }
        else {
            memoriaRAM = 1;
        }

        disponible = true;
        danada = false;
    }

    void setCodigo(string c) {
        codigo = c;
    }

    void setMarca(string m) {
        marca = m;
    }

    void setMemoriaRAM(int r) {

        if (r > 0) {
            memoriaRAM = r;
        }
        else {
            cout << "\nError, la memoria `RAM` debe de ser mayor a 0" << endl;
        }
    }

    string getCodigo() {
        return codigo;
    }

    string getMarca() {
        return marca;
    }

    int getMemoriaRAM() {
        return memoriaRAM;
    }

    bool getDisponible() {
        return disponible;
    }

    bool getDanada() {
        return danada;
    }

    void mostrarInformacion() {

        cout << "\n\tAcerca de la computadora: " << endl;
        cout << "\nCodigo: " << codigo << endl;
        cout << "Marca: " << marca << "." << endl;
        cout << "Memoria RAM: " << memoriaRAM << endl;

        if (disponible == true && danada == false) {
            cout << "Estado: Disponible." << endl;
        }
        else if (danada == true) {
            cout << "Estado: Danado." << endl;
        }
        else {
            cout << "Estado: Ocupado." << endl;
        }
    }

    void asignar() {

        if (disponible == true && danada == false) {
            disponible = false;
            cout << "\nSu equipo ha sido asignado." << endl;
        }
        else {
            cout << "\nNo se puede asignar el equipo." << endl;
        }
    }

    void liberar() {

        if (disponible == false && danada == false) {
            disponible = true;
            cout << "\nSu equipo ha sido liberado." << endl;
        }
        else if (danada == true) {
            cout << "\nSu equipo se encuentra danado." << endl;
        }
        else {
            cout << "\nSu equipo actualmente ya esta disponible." << endl;
        }
    }

    void reportarDano() {

        danada = true;
        disponible = false;
        cout << "\nDano ha sido reportado." << endl;
    }

    void reparar() {

        if (danada == true) {
            danada = false;
            disponible = true;
            cout << "\nSu equipo ha sido reparado." << endl;
        }
        else {
            cout << "\nSu equipo no esta danado." << endl;
        }
    }
};

int main() {

    vector <Computadora> equipos;
    int numEquipos;

    string codigo, marca;
    int RAM;

    int opcion, indiceEquipo;

    cout << "\n==SISTEMA DE CONTROL DEL LABORATORIO DE INFORMATICA==" << endl;
    cout << "--Permite registrar los equipos y controlar su uso--" << endl;

    cout << "\n\t| REGISTRO |" << endl;
    cout << "Digite el numero de equipos (minimo 3): ";
    cin >> numEquipos;

    while (numEquipos < 3) {
        cout << "Debe ingresar al menos 3 equipos. Digite el numero de equipos: ";
        cin >> numEquipos;
    }

    cout << "\n\t==Rellene sus siguientes datos==" << endl;

    for (int i = 0; i < numEquipos; i++) {

        cout << "\nDatos del equipo No." << (i + 1) << ": " << endl;
        cout << "\nCodigo: "; cin >> codigo;
        cout << "Marca: "; cin >> marca;
        cout << "Memoria RAM: "; cin >> RAM;

        equipos.push_back(Computadora(codigo, marca, RAM));
    }

    do {
        cout << "\n\t==MENU==" << endl;
        cout << "1. Asignar equipo" << endl;
        cout << "2. Liberar equipo" << endl;
        cout << "3. Reportar dano" << endl;
        cout << "4. Reparar equipo" << endl;
        cout << "5. Mostrar informacion de un equipo" << endl;
        cout << "6. Mostrar todos los equipos" << endl;
        cout << "7. Salir" << endl;
        cout << "Seleccione una opcion: ";
        cin >> opcion;

        if (opcion >= 1 && opcion <= 5) {
            cout << "\nSeleccione el numero de equipo (1 a " << numEquipos << "): ";
            cin >> indiceEquipo;
            indiceEquipo = indiceEquipo - 1;
        }

        switch (opcion) {
        case 1:
            if (indiceEquipo >= 0 && indiceEquipo < numEquipos) {
                equipos[indiceEquipo].asignar();
            }
            else {
                cout << "\nEquipo no valido." << endl;
            }
            break;

        case 2:
            if (indiceEquipo >= 0 && indiceEquipo < numEquipos) {
                equipos[indiceEquipo].liberar();
            }
            else {
                cout << "\nEquipo no valido." << endl;
            }
            break;

        case 3:
            if (indiceEquipo >= 0 && indiceEquipo < numEquipos) {
                equipos[indiceEquipo].reportarDano();
            }
            else {
                cout << "\nEquipo no valido." << endl;
            }
            break;

        case 4:
            if (indiceEquipo >= 0 && indiceEquipo < numEquipos) {
                equipos[indiceEquipo].reparar();
            }
            else {
                cout << "\nEquipo no valido." << endl;
            }
            break;

        case 5:
            if (indiceEquipo >= 0 && indiceEquipo < numEquipos) {
                equipos[indiceEquipo].mostrarInformacion();
            }
            else {
                cout << "\nEquipo no valido." << endl;
            }
            break;

        case 6:
            for (int i = 0; i < numEquipos; i++) {
                equipos[i].mostrarInformacion();
            }
            break;

        case 7:
            cout << "\nSaliendo del programa." << endl;
            break;

        default:
            cout << "\nOpcion no valida." << endl;
            break;
        }

    } while (opcion != 7);

    return 0;
}