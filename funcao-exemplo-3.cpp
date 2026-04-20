#include <iostream>
using namespace std;

inline int somaDoisNumeros(int a, int b) {
    return a + b;
}

/*int somaDoisNumeros(int a, int b) {
    return a + b;
}*/

int main() {
    int x = 5, y = 3;

    int r = somaDoisNumeros(x, y);

    cout << "Resultado da soma: " << r << endl;

    return 0;
}
