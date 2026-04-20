#include <iostream>
#include "Funcoes.h"

using namespace std;

int main() {
    string nome;

    cout << "Digite um nome: ";
    cin >> nome;

    cout << "Tamanho do texto: " << retornaTamanhoTexto(nome) << endl;
    cout << "Nome em caixa alta: " << converteTextoParaMaiusculo(nome) << endl;

    return 0;
}
