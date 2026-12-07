#include <iostream>
#include <string>

using namespace std;

int main() {
    int opcion;

    do {
        do {
            cout << "\n=== SISTEMA DE CALIFICACIONES ===" << endl;
            cout << "1. Registrar estudiante" << endl;
            cout << "2. Ver informacion del programa" << endl;
            cout << "3. Salir" << endl;
            cout << "Opcion: ";
            cin >> opcion;

            if (opcion < 1 || opcion > 3) {
                cout << "Opcion invalida. Intenta de nuevo (1 a 3)." << endl;
            }
        } while (opcion < 1 || opcion > 3);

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
                while (edad < 0 || edad > 120) {
                    cout << "Edad invalida. Ingresa la edad nuevamente (0 a 120): ";
                    cin >> edad;
                }

                cout << "Cuantas calificaciones deseas registrar? ";
                cin >> n;
                while (n <= 0) {
                    cout << "Cantidad invalida. Ingresa al menos 1 calificacion: ";
                    cin >> n;
                }

                for (int i = 1; i <= n; i++) {
                    cout << "Ingresa la calificacion " << i << " (0 a 10): ";
                    cin >> calificacion;

                    while (calificacion < 0 || calificacion > 10) {
                        cout << "Calificacion invalida. Ingresa la calificacion " << i << " (0 a 10): ";
                        cin >> calificacion;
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
                cout << "Permite registrar multiples estudiantes, validar entradas y calcular estadisticas." << endl;
                break;
            case 3:
                cout << "Saliendo del programa..." << endl;
                break;
        }
    } while (opcion != 3);

    return 0;
}