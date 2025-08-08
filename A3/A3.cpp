#include <iostream>
#include <string>
using namespace std;

// Función para buscar la primera aparición de P en S
int buscarCadena(const string& S, const string& P) {
    int N = S.length();
    int M = P.length();

    for (int i = 0; i <= N - M; ++i) {
        int j = 0;
        while (j < M && S[i + j] == P[j]) {
            ++j;
        }
        if (j == M) return i; // Coincidencia encontrada
    }
    return -1; // No se encontró
}

// Función para comparar dos cadenas completas
bool compararCadenas(const string& A, const string& B) {
    if (A.length() != B.length()) return false;

    for (int i = 0; i < A.length(); ++i) {
        if (A[i] != B[i]) return false;
    }
    return true;
}

int main() {
    string S = "algoritmo de busqueda directa";
    string P = "busqueda";

    int posicion = buscarCadena(S, P);
    if (posicion != -1) {
        cout << "La cadena '" << P << "' aparece en la posición: " << posicion << endl;
    }
    else {
        cout << "La cadena '" << P << "' no se encuentra en '" << S << "'" << endl;
    }

    // Ejemplo de comparación
    string cadena1 = "algoritmo";
    string cadena2 = "algoritmo";
    if (compararCadenas(cadena1, cadena2)) {
        cout << "Las cadenas son iguales." << endl;
    }
    else {
        cout << "Las cadenas son diferentes." << endl;
    }

    return 0;
}
