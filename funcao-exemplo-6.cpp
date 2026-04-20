#include <iostream>
using namespace std;

int somaNumeros(int a, int b) {
    cout << "Soma de dois números inteiros: ";
    return a + b;
}

int somaNumeros(int a, int b, int c) {
    cout << "Soma de três números inteiros: ";
    return a + b + c;
}

double somaNumeros(double a, double b) {
    cout << "Soma de dois números fracionados: ";
    return a + b;
}

int main() {
    cout << somaNumeros(2, 3) << endl;
    cout << somaNumeros(2, 3, 4) << endl;
    cout << somaNumeros(2.5, 3.7) << endl;

    return 0;
}
