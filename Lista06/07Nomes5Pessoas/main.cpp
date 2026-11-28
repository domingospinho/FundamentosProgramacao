#include <string>
#include <iomanip>
#include <iostream>
#include <windows.h>

using namespace std;

// 7) Leia cinco nomes introduzidos pelo utilizador e determine qual aparece primeiro por ordem
// alfabética.
// No final, apresente esse nome no ecrã.

int main() {
    SetConsoleOutputCP(CP_UTF8);
    SetConsoleCP(CP_UTF8);

    std::cout << "Nomes de 5 pessoas" << std::endl;

    string nome = "";
    string primeiroNome = "";
    for (int i = 0; i < 5; i++) {
        std::cout << std::endl << "Introduza o nome da pessoa " << i << ": ";
        std::cin >> nome;

        if (primeiroNome == "") {
            primeiroNome = nome;
        } else {
            if (nome < primeiroNome) {
                primeiroNome = nome;
            }
        }
    }

    std::cout << "O primeiro nome por ordem alfabética é : " << primeiroNome << std::endl;

    //std::cout << std::endl << "O salario final é: " << std::fixed << std::setprecision(2) << total << std::endl;

    return 0;
}
