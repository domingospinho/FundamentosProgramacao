#include <string>
#include <iomanip>
#include <iostream>
#include <windows.h>

using namespace std;

// 6) Escreva um programa que leia o nome e a profissão de várias pessoas.
// O programa deve funcionar da seguinte forma:
// o Pedir o nome da pessoa.
// o Se o nome introduzido for fim, terminar o programa.
// o Caso contrário, pedir a profissão da pessoa.
// o Verificar se a profissão é advogado ou advogada.
// o Contabilizar o número de advogados e advogadas registados.
// No final, apresentar o total de advogados e advogadas registados.
// Exemplo:
// Nome: Fernando
// Profissão: professor
// Nome: Luís
// Profissão: advogado
// Nome: Cecília
// Profissão: advogada
// Nome: Ana
// Profissão: dentista
// Nome: fim
// O número de advogados e advogadas registados é 2.

int main() {
    SetConsoleOutputCP(CP_UTF8);
    SetConsoleCP(CP_UTF8);

    std::cout << "Conta advogados" << std::endl;

    string nome = "";
    string profissao = "";
    int contaAdvogados = 0;
    while (true) {
        std::cout << std::endl << "Introduza o nome: ";
        std::cin >> nome;

        if (nome == "fim") {
            break;
        }

        std::cout << std::endl << "Introduza a profissão: ";
        std::cin >> profissao;

        if (profissao == "advogado" || profissao == "advogada") {
            contaAdvogados++;
        }
    }

    if (contaAdvogados > 0) {
        std::cout << "O número de advogados e advogadas registados é " << contaAdvogados << "." << std::endl;
    }

    //std::cout << std::endl << "O salario final é: " << std::fixed << std::setprecision(2) << total << std::endl;

    return 0;
}
