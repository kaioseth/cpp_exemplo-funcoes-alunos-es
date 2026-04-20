#include "Funcoes.h"
#include <cctype>

int retornaTamanhoTexto(std::string t) {
    return t.length();
}

std::string converteTextoParaMaiusculo(std::string t) {
    for (int i = 0; i < t.length(); i++) {
        t[i] = toupper(t[i]);
    }
    return t;
}
