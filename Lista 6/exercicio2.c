/*Questão 02. Vetor Invertido com Controle de Limite — Leia números inteiros e guarde-os
em um vetor de 15 posições (#define TAMANHO 15), parando quando o usuário digitar 0 ou
quando o vetor estiver cheio. Nesse último caso, exiba a mensagem "BUFFER LOTADO". Ao
final, imprima os valores na ordem inversa à da leitura. Use a estrutura abaixo como ponto de
partida:

do {
  printf("Numero: ");
  scanf("%d", &num);
  if (num != 0) {
    if (n == TAMANHO) { printf("BUFFER LOTADO\n"); break; }
    vet[n++] = num;
  }
} while (num != 0);*/

#include <stdio.h>
#include <windows.h>

#define TAMANHO 15

int main() {
    SetConsoleOutputCP(CP_UTF8);
    SetConsoleCP(CP_UTF8);

    int numeros[TAMANHO], numero, i = 0;

    do {
        printf("Digite um número inteiro: ");
        scanf("%d", &numero);
        if (numero != 0) {
            if (i == TAMANHO) {
                printf("BUFFER LOTADO!\n");
                break;
            }
            numeros[i++] = numero;
        }
    } while (numero != 0);

    for (int j = i - 1; j >= 0; j--) {
        printf("%d\n", numeros[j]);
    }

    return 0;
}