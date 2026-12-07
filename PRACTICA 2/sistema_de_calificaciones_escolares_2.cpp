#include <iostream>
#include <string>

using namespace std;

int main() {
    int opcion;

    cout << "=== SISTEMA DE CALIFICACIONES ===" << endl;
    cout << "1. Registrar estudiante" << endl;
    cout << "2. Ver informacion del programa" << endl;
    cout << "3. Salir" << endl;
    cout << "Opcion: ";
    cin >> opcion;

    switch (opcion) {
        case 1: {
            string nombre;
            int edad;
            int n;
            float calificacion;
            float suma = 0.0f;
            float promedio;
            int aprobadas = 0;
            int reprobadas = 0;
            float mayor = -1.0f;
            float menor = 11.0f;

            cout << "Ingresa el nombre del estudiante: ";
            cin >> nombre;

            cout << "Ingresa la edad: ";
            cin >> edad;

            if (edad < 0 || edad > 120) {
                cout << "Edad invalida" << endl;
                return 1;
            }

            cout << "Cuantas calificaciones deseas registrar? ";
            cin >> n;

            if (n <= 0) {
                cout << "Error: debes registrar al menos 1 calificacion." << endl;
                return 1;
            }

            for (int i = 1; i <= n; i++) {
                cout << "Ingresa la calificacion " << i << " (0 a 10): ";
                cin >> calificacion;

                if (calificacion < 0 || calificacion > 10) {
                    cout << "Error: cada calificacion debe estar entre 0 y 10." << endl;
                    return 1;
                }

                suma += calificacion;

                if (calificacion >= 6.0f) {
                    aprobadas++;
                } else {
                    reprobadas++;
                }

                if (i == 1 || calificacion > mayor) {
                    mayor = calificacion;
                }
                if (i == 1 || calificacion < menor) {
                    menor = calificacion;
                }
            }

            promedio = suma / n;

            string estado;
            if (promedio >= 9) {
                estado = "EXCELENTE";
            } else if (promedio >= 7) {
                estado = "APROBADO";
            } else if (promedio >= 6) {
                estado = "REGULAR (aprobado con lo minimo)";
            } else {
                estado = "REPROBADO";
            }

            cout << "\n--- RESUMEN DEL ESTUDIANTE ---" << endl;
            cout << "Nombre: " << nombre << endl;
            cout << "Edad: " << edad << endl;
            cout << "Cantidad de calificaciones: " << n << endl;
            cout << "Calificacion mas alta: " << mayor << endl;
            cout << "Calificacion mas baja: " << menor << endl;
            cout << "Promedio: " << promedio << endl;
            cout << "Estado: " << estado << endl;
            cout << "Calificaciones aprobatorias: " << aprobadas << endl;
            cout << "Calificaciones reprobatorias: " << reprobadas << endl;
            break;
        }
        case 2:
            cout << "\n--- INFORMACION DEL PROGRAMA ---" << endl;
            cout << "Sistema de Calificaciones Escolares en C++." << endl;
            cout << "Permite registrar datos de un estudiante, capturar n calificaciones con un ciclo for y calcular estadisticas." << endl;
            break;
        case 3:
            cout << "Saliendo del programa..." << endl;
            break;
        default:
            cout << "Opcion invalida." << endl;
            break;
    }

    return 0;
}