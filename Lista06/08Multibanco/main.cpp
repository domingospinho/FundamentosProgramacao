#include <iomanip>
#include <iostream>
#include <windows.h>

using namespace std;

// 8) Escreva um programa que peça inicialmente o saldo de uma conta bancária, em euros.
// Em seguida, apresente um menu e peça ao utilizador que introduza um código de
// operação:
// D - Depósito;
// L - Levantamento;
// C - Consulta de saldo;
// E - Encerramento da conta.
// Utilize as estruturas de seleção e de repetição adequadas para executar o programa de
// forma adequada.
// Regras das operações
// o Depósito (D): pedir o montante a depositar e adicioná-lo ao saldo.
// o Levantamento (L): pedir o montante a levantar. O levantamento só deve ser
// efetuado se existir saldo suficiente. Caso contrário, apresentar uma mensagem
// de saldo insuficiente.
// o Consulta (C): apresentar o saldo atual.
// o Encerramento (E): informar que o saldo disponível foi levantado e apresentar uma
// mensagem de encerramento da conta. Se a conta for encerrada, não deve ser
// possível realizar nenhuma outra operação, apenas sair do programa.
// o Sair (S): encerrar o programa.
// O programa deve executar todas as operações válidas e terminar apenas quando for
// introduzido S. Se o utilizador introduzir uma opção inválida, apresente uma mensagem a
// indicar que a operação não é válida.
// Exemplo de execução:
// Introduza o saldo inicial da conta: 1250
// Escolha uma operação:
// D) Depósito
// L) Levantamento
// C) Consulta de saldo
// E) Encerramento da conta
// S) Sair
// Introduza o código da operação: D
// Introduza o valor a depositar: 300
// Depósito efetuado com sucesso.
// Saldo atual: 1550

int main() {
    SetConsoleOutputCP(CP_UTF8);
    SetConsoleCP(CP_UTF8);

    std::cout << "Multibanco" << std::endl;

    std::cout << std::endl << "Introduza o saldo da conta bancária, em euros: ";
    double saldo = 0;
    std::cin >> saldo;

    bool sair = false;

    while (!sair) {
        std::cout << std::endl << "Menu" << std::endl;
        std::cout << "D - Depósito;" << std::endl;
        std::cout << "L - Levantamento;" << std::endl;
        std::cout << "C - Consulta de saldo;" << std::endl;
        std::cout << "E - Encerramento da conta;" << std::endl;
        std::cout << "S - Sair." << std::endl;
        std::cout << "Introduza um código de operação: ";
        char codigoOperacao = ' ';
        cin >> codigoOperacao;

        switch (codigoOperacao) {
            case 'D': {
                std::cout << "Introduza o montante a depositar: ";
                double montanteDepositar = 0;
                std::cin >> montanteDepositar;
                saldo += montanteDepositar;
                std::cout << "Depósito efetuado com sucesso.";
                break;
            }
            case 'L': {
                std::cout << "Introduza o montante a levantar: ";
                double montanteLevantar = 0;
                std::cin >> montanteLevantar;

                if (montanteLevantar <= saldo) {
                    saldo -= montanteLevantar;
                } else {
                    std::cout << "Saldo insuficiente" << std::endl;
                }
                break;
            }
            case 'C':
                std::cout << "O saldo é " << saldo << std::endl;

                break;
            case 'E':
                std::cout << "O saldo é " << saldo << ". A sua conta foi encerrada." << std::endl;
                sair = true;
                break;
            case 'S':
                sair = true;
                //return 0;
                break;
            default:
                std::cout << "A operação não é válida" << std::endl;

                break;
        }
    }

    //std::cout << std::endl << "O salario final é: " << std::fixed << std::setprecision(2) << total << std::endl;

    return 0;
}
