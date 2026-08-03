#include <iostream>
#include <string>
#include <cctype>

using namespace std;

int retornaTamanhoTexto(string t) {
    return t.length();
}

string converteTextoParaMaiusculo(string t) {
    for (int i = 0; i < t.length(); i++) {
        t[i] = toupper(t[i]);
    }
    return t;
}

bool validaTextoContemPalavra(string t, string p) {
    return t.find(p) != string::npos;
}

int main() {
    string texto;

    cout << "Digite uma palavra: ";
    cin >> texto;

    cout << "Tamanho do texto: " << retornaTamanhoTexto(texto) << endl << endl;
    cout << "Em caixa alta: " << converteTextoParaMaiusculo(texto) << endl << endl;

    if (validaTextoContemPalavra(texto, "k") || validaTextoContemPalavra(texto, "K")) {
        cout << "O texto digitado contem a letra 'k'" << endl << endl;
    } else {
        cout << "O texto NAO contem a letra 'k'" << endl << endl;
    }

    return 0;
}
