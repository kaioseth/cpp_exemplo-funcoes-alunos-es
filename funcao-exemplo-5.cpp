#include <iostream>
using namespace std;

int contador = 0;

void incrementarLocal() {
    int contador = 0;
    contador++;
    cout << "Contador [Local]: " << contador << endl;
}

void incrementarGlobal() {
    ::contador++;
    cout << "Contador [Global]: " << ::contador << endl;
}

int main() {
    cout << "Valor inicial Contador | [Global]: " << ::contador << endl;

    incrementarLocal();
    incrementarLocal();

    incrementarGlobal();
    incrementarGlobal();

    cout << "Valor final Contador [Global]: " << ::contador << endl;

    return 0;
}
