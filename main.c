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

void mostrarExtrato() {
    printf("\n========= EXTRATO =========\n");
    printf("1. %s - R$ %.2f\n", operacao1, valor1);
    printf("2. %s - R$ %.2f\n", operacao2, valor2);
    printf("3. %s - R$ %.2f\n", operacao3, valor3);
    printf("---------------------------\n");
    printf("Saldo atual: R$ %.2f\n", saldo);
    printf("===========================\n");
}

float realizarSaque(float saldoAtual) {
    float valorSaque;
    if(tentativasInvalidas >= 3) {
    printf("\nMuitas tentativas invalidas!\n");
    printf("Operacao bloqueada!\n");
    return saldoAtual;
}
    printf("\nRealizar saque de: ");
    scanf("%f", &valorSaque);
    if(valorSaque > saldoAtual) {
        printf("Saldo insuficiente!\n");
        tentativasInvalidas++;
    } else if(valorSaque <= 0) {
        printf("Valor invalido!\n");
        tentativasInvalidas++;
    } else if(totalSacadoDia + valorSaque > 1000) {  // Limita o valor do saque diário
    printf("Limite diario excedido!\n");
    tentativasInvalidas++;
    } else {
        saldoAtual -= valorSaque;
        totalSacadoDia += valorSaque;
        printf("Saque realizado!\n");
        registrarOperacao("Saque", valorSaque);
    }
 
    return saldoAtual;
}

float realizarDeposito(float saldoAtual) {
    float valorDeposito;
    printf("\nRealizar deposito de: ");
    scanf("%f", &valorDeposito);
    if(valorDeposito <= 0) {
        printf("Valor invalido!\n");
    } else {
        saldoAtual += valorDeposito;
        printf("Deposito realizado!\n");
        registrarOperacao("Deposito", valorDeposito);
    }
 
    return saldoAtual;
}

int main() {
    do {
        system("cls");
        exibirMenu();
        scanf("%d", &opcao);
        while(getchar() != '\n');
        switch(opcao) {
            case 1:
                consultarSaldo(saldo);
            break;
            case 2:
                saldo = realizarSaque(saldo);
            break;
            case 3:
                saldo = realizarDeposito(saldo);
            break;
            case 4:
                mostrarExtrato();
            break;
            case 0:
                printf("Saindo...\n");
            break;
            default:
                printf("Opcao invalida!\n");
        }
 
        printf("\nPressione ENTER para continuar");
        while(getchar() != '\n');
        getchar();
    } while(opcao != 0);
    return 0;
}