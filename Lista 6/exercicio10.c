/*Questão 10. Gerador de Jogos de Loteria — Declare int jogos[JOGOS][6] com #define
JOGOS 5. Gere, para cada linha, 6 dezenas aleatórias entre 1 e 60 usando rand()%60+1,
garantindo que não haja dezenas repetidas dentro do mesmo jogo. Ao final, imprima os jogos,
um por linha.*/

#include <stdio.h>
#include <windows.h>
#include <stdlib.h>

#define JOGOS 5

int main() {
    SetConsoleOutputCP(CP_UTF8);
    SetConsoleCP(CP_UTF8);

    int jogos[JOGOS][6], numero, repetido;

    for (int i = 0; i < 5; i++) {
        for (int j = 0; j < 6; j++) {
            do {
                numero = rand() % 60 + 1;
                repetido = 0;
                for (int v = 0; v < j; v++) {
                    if (numero == jogos[i][v]) {
                        repetido = 1;
                    }
                }
            } while (repetido);
        jogos[i][j] = numero;
        }
    }

    printf("*** Jogos Gerados ***\n");

    for (int i = 0; i < JOGOS; i++) {
        printf("Jogo %d: ", i + 1);

        for (int j = 0; j < 6; j++) {
            printf("%02d ", jogos[i][j]);
        }
        printf("\n");
    }

    return 0;
}