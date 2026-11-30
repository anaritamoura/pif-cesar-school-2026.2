/*Questão 03. Frequência de Valores — Preencha um vetor de 30 posições com números
aleatórios entre 1 e 6 (simulando 30 lançamentos de um dado, com rand()%6+1). Use um
segundo vetor de 6 posições para contar quantas vezes cada face apareceu e imprima o
resultado no formato "Face 1: X vezes".*/

#include <stdio.h>
#include <windows.h>
#include <stdlib.h>

int main() {
    SetConsoleOutputCP(CP_UTF8);
    SetConsoleCP(CP_UTF8);

    int numerosAleatorios[30];
    int facesVezes[6] = {0};

    for (int i = 0; i < 30; i++) {
        numerosAleatorios[i] = rand() % 6 + 1;
        facesVezes[numerosAleatorios[i] - 1]++;
    }

    for (int i = 0; i < 6; i++) {
        printf("Face %d: %d vezes.\n", i + 1, facesVezes[i]);
    }

    return 0;
}