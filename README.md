# Checkpoint 03 - Data Structures


## Grupo:

Andrey Crence Fernandes - RM 573840



Giulliana Maistro Brasolin - RM 569381



Mikaella Mirela Dos Santos Lucindo - RM 573775



Lara Dos Santos Cândido Alves - RM 573827



Lucas Parkin Devito - RM 573251


Descrição do Sistema

O código consiste em um sistema simples de Caixa Eletrônico desenvolvido na linguagem C.
O programa funciona via terminal/console e permite ao usuário realizar operações bancárias básicas, como:
  -Consultar saldo;
  -Realizar saques;
  -Realizar depósitos;
  -Visualizar extrato das últimas operações.

O sistema também possui regras de segurança, como:

  -Limite diário de saque;
  -Bloqueio após múltiplas tentativas inválidas.
  -Funcionalidades Implementadas
  
1. Consultar Saldo
  Exibe o saldo atual disponível na conta.
2. Realizar Saque
  Permite sacar valores do saldo disponível, obedecendo às seguintes regras:

-O valor do saque deve ser maior que zero;
-O saldo deve ser suficiente;
-O limite diário de saque é de R$ 1000,00;
-Após 3 tentativas inválidas, a operação de saque é bloqueada.

3. Realizar Depósito
-Permite adicionar saldo à conta.
-O valor do depósito deve ser maior que zero.

4. Extrato Bancário
-Mostra as últimas 3 operações realizadas no sistema.

5. Menu Interativo
Interface simples no terminal para navegação entre as funcionalidades.
 
Estrutura do Código
O sistema está organizado em funções:
 
exibirMenu() -> Exibe menu princinpal.
 
consultarSaldo() -> Mostra saldo atual.
 
registrarOperacao() -> Armazena operações no extrato.
 
mostrarExtrato() ->  Exibe o extrato.
 
realizarSaque() -> Processa saques. 
 
realizarDeposito() -> Processa depósitos.
 
main() -> Controla o fluxo principal do programa.
 
realizarDeposito() -> Processa depósitos.
 
main() -> Controla o fluxo principal do programa.
