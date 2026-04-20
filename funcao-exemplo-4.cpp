#include <iostream>
using namespace std;

void saudacao(string nome = "Aluno", string curso = "Engenharia de Software da Unigran Capital") {
    cout << "Olá, " << nome << "! Bem-vindo ao curso de " << curso << "." << endl;
}

int main() {
    saudacao();

    cout << endl;

    saudacao("Kaio");

    cout << endl;

    saudacao("Henrique", "C++");

    return 0;
}
