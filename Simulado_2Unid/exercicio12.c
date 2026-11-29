/*Questão 12. Temperaturas da Semana (Vetores) (Cap. 7) — Declare #define TAM 10 e um
vetor de float. Leia as temperaturas máximas de TAM dias e exiba a temperatura média, a
maior temperatura com o número da posição em que ela ocorreu e quantos dias ficaram
acima da média.*/

#include <stdio.h>
#include <windows.h>

#define TAM 10

int main() {
    SetConsoleOutputCP(CP_UTF8);
    SetConsoleCP(CP_UTF8);

    float temperaturas[TAM], soma = 0, media, maior;
    int posicao = 0, contador = 0;


    for (int i = 0; i < TAM; i++) {
        printf("Digite a temperatura do dia %d: ", i + 1);
        scanf("%f", &temperaturas[i]);
        soma += temperaturas[i];
    }

    media = soma / TAM;

    maior = temperaturas[0];

    for (int i = 0; i < TAM; i++) {
        if (temperaturas[i] > media) {
            contador++;
        }

        if (temperaturas[i] > maior) {
            maior = temperaturas[i];
            posicao = i;
        }
    }

    printf("Temperatura média: %.2f\n", media);
    printf("Maior temperatura: %.2f\n", maior);
    printf("Ocorreu no dia %d\n", posicao + 1);
    printf("Dias acima da média: %d\n", contador);

    return 0;
}