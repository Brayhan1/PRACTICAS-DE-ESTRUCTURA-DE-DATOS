#include <iostream>
#include <string>

using namespace std;

// Prototipos de funciones
void mostrarMenu();
int leerEntero(string mensaje, int min, int max);
float leerCalificacion(int numero);
float calcularPromedio(float suma, int n);
string obtenerEstado(float promedio);
void registrarEstudiante();

int main() {
    int opcion;

    do {
        mostrarMenu();
        opcion = leerEntero("Opcion: ", 1, 3);

        switch (opcion) {
            case 1:
                registrarEstudiante();
                break;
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

// Definiciones de funciones
void mostrarMenu() {
    cout << "\n=== SISTEMA DE CALIFICACIONES ===" << endl;
    cout << "1. Registrar estudiante" << endl;
    cout << "2. Ver informacion del programa" << endl;
    cout << "3. Salir" << endl;
}

int leerEntero(string mensaje, int min, int max) {
    int valor;
    cout << mensaje;
    cin >> valor;

    while (valor < min || valor > max) {
        cout << "Valor invalido. Ingresa un numero entre " << min << " y " << max << ": ";
        cin >> valor;
    }

    return valor;
}

float leerCalificacion(int numero) {
    float calificacion;
    cout << "Ingresa la calificacion " << numero << " (0 a 10): ";
    cin >> calificacion;

    while (calificacion < 0.0f || calificacion > 10.0f) {
        cout << "Calificacion invalida. Ingresa la calificacion " << numero << " (0 a 10): ";
        cin >> calificacion;
    }

    return calificacion;
}

float calcularPromedio(float suma, int n) {
    return suma / n;
}

string obtenerEstado(float promedio) {
    if (promedio >= 9.0f) {
        return "EXCELENTE";
    } else if (promedio >= 7.0f) {
        return "APROBADO";
    } else if (promedio >= 6.0f) {
        return "REGULAR (aprobado con lo minimo)";
    } else {
        return "REPROBADO";
    }
}

void registrarEstudiante() {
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

    edad = leerEntero("Ingresa la edad (0 a 120): ", 0, 120);
    n = leerEntero("Cuantas calificaciones deseas registrar? ", 1, 100);

    for (int i = 1; i <= n; i++) {
        calificacion = leerCalificacion(i);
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

    promedio = calcularPromedio(suma, n);
    string estado = obtenerEstado(promedio);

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
}