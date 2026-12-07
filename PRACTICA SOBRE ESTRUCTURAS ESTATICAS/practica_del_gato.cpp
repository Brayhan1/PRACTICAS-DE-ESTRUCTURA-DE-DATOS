#include <iostream>
#include <limits>

using namespace std;

// Prototipos de funciones
void inicializarTablero(char tablero[3][3]);
void mostrarTablero(const char tablero[3][3]);
void solicitarJugada(const char tablero[3][3], char jugador, int &fila, int &col);
char verificarGanador(const char tablero[3][3]);
bool tableroLleno(const char tablero[3][3]);

int main() {
    // Matriz 3x3 que representa el tablero del gato
    char tablero[3][3];
    char turnoActual = 'X';
    char ganador = ' ';
    bool empate = false;

    inicializarTablero(tablero);

    // Bucle principal del juego mientras no haya ganador ni empate
    while (ganador == ' ' && !empate) {
        mostrarTablero(tablero);

        int fila = -1;
        int col = -1;
        solicitarJugada(tablero, turnoActual, fila, col);

        // Registrar la jugada valida en el tablero
        tablero[fila][col] = turnoActual;

        // Revisar si hay ganador o si el tablero se lleno
        ganador = verificarGanador(tablero);
        if (ganador == ' ') {
            empate = tableroLleno(tablero);
        }

        // Alternar turno solo si la partida continua
        if (ganador == ' ' && !empate) {
            turnoActual = (turnoActual == 'X') ? 'O' : 'X';
        }
    }

    // Mostrar tablero final y resultado de la partida
    mostrarTablero(tablero);
    if (ganador != ' ') {
        cout << "\n¡Felicidades! El jugador '" << ganador << "' ha ganado la partida." << endl;
    } else {
        cout << "\nLa partida ha terminado en empate. No quedan casillas libres." << endl;
    }

    return 0;
}

// Llena toda la matriz 3x3 con espacios vacios (' ')
void inicializarTablero(char tablero[3][3]) {
    for (int i = 0; i < 3; i++) {
        for (int j = 0; j < 3; j++) {
            tablero[i][j] = ' ';
        }
    }
}

// Imprime el tablero actual con indices de fila y columna (0 a 2)
void mostrarTablero(const char tablero[3][3]) {
    cout << "\n    0   1   2" << endl;
    for (int i = 0; i < 3; i++) {
        cout << "  +---+---+---+" << endl;
        cout << i << " |";
        for (int j = 0; j < 3; j++) {
            cout << " " << tablero[i][j] << " |";
        }
        cout << endl;
    }
    cout << "  +---+---+---+" << endl;
}

// Pide fila y columna y repite el turno si estan fuera de rango, ocupadas o no son numeros
void solicitarJugada(const char tablero[3][3], char jugador, int &fila, int &col) {
    bool jugadaValida = false;

    while (!jugadaValida) {
        cout << "\nTurno del jugador '" << jugador << "'." << endl;
        cout << "Ingresa fila (0-2) y columna (0-2) separadas por espacio: ";

        if (!(cin >> fila >> col)) {
            // Limpiar estado de error si el usuario escribio letras o simbolos
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            cout << "Entrada invalida. Debes ingresar dos numeros enteros entre 0 y 2." << endl;
            continue;
        }

        // Descartar caracteres extra en la misma linea
        cin.ignore(numeric_limits<streamsize>::max(), '\n');

        // 1. Verificar que la posicion este dentro del tablero
        if (fila < 0 || fila > 2 || col < 0 || col > 2) {
            cout << "Posicion fuera del tablero. Intenta de nuevo." << endl;
            continue;
        }

        // 2. Verificar que la casilla este libre
        if (tablero[fila][col] != ' ') {
            cout << "Esa casilla ya esta ocupada por '" << tablero[fila][col] << "'. Elige otra." << endl;
            continue;
        }

        // 3. Si paso ambas validaciones, la jugada es valida
        jugadaValida = true;
    }
}

// Revisa las 3 filas, las 3 columnas y las 2 diagonales para detectar ganador
char verificarGanador(const char tablero[3][3]) {
    for (int i = 0; i < 3; i++) {
        // Revisar fila i
        if (tablero[i][0] != ' ' &&
            tablero[i][0] == tablero[i][1] &&
            tablero[i][1] == tablero[i][2]) {
            return tablero[i][0];
        }

        // Revisar columna i
        if (tablero[0][i] != ' ' &&
            tablero[0][i] == tablero[1][i] &&
            tablero[1][i] == tablero[2][i]) {
            return tablero[0][i];
        }
    }

    // Revisar diagonal principal (arriba-izquierda a abajo-derecha)
    if (tablero[0][0] != ' ' &&
        tablero[0][0] == tablero[1][1] &&
        tablero[1][1] == tablero[2][2]) {
        return tablero[0][0];
    }

    // Revisar diagonal secundaria (arriba-derecha a abajo-izquierda)
    if (tablero[0][2] != ' ' &&
        tablero[0][2] == tablero[1][1] &&
        tablero[1][1] == tablero[2][0]) {
        return tablero[0][2];
    }

    return ' ';
}

// Devuelve true si no queda ninguna casilla vacia (' ') en la matriz
bool tableroLleno(const char tablero[3][3]) {
    for (int i = 0; i < 3; i++) {
        for (int j = 0; j < 3; j++) {
            if (tablero[i][j] == ' ') {
                return false;
            }
        }
    }
    return true;
}