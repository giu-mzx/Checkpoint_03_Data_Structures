#include <stdio.h>
#include <stdlib.h>
 
int opcao, tentativasInvalidas = 0;
float saldo = 500.0, valor1 = 0, valor2 = 0, valor3 = 0, totalSacadoDia = 0;
char operacao1[20] = "Nenhuma", operacao2[20] = "Nenhuma", operacao3[20] = "Nenhuma";

void exibirMenu() {
    printf("\n========================\n");
    printf("   CAIXA ELETRONICO\n");
    printf("=========================\n");
    printf("1 - Consultar Saldo\n");
    printf("2 - Realizar Saque\n");
    printf("3 - Realizar Deposito\n");
    printf("4 - Ver Extrato\n");
    printf("0 - Sair\n");
    printf("========================\n");
    printf("Escolha uma opcao:  ");
}

void consultarSaldo(float saldoAtual) {
    printf("\n========================\n");
    printf("Saldo atual: R$ %.2f\n", saldoAtual);
    printf("========================\n");
}

void registrarOperacao(const char tipo[], float valor) {
    sprintf(operacao1, "%s", operacao2);
   
    valor1 = valor2;
    sprintf(operacao2, "%s", operacao3);
    valor2 = valor3;
    sprintf(operacao3, "%s", tipo);
    valor3 = valor;
}