/*Questão 04. Dias Corridos no Ano — Inicialize o vetor int dmes[12] =
{31,28,31,30,31,30,31,31,30,31,30,31}. Leia uma data (dia e mês, desconsiderando anos
bissextos) e informe quantos dias se passaram desde 1o de janeiro até essa data e quantos
dias faltam para o fim do ano.*/

#include <stdio.h>
#include <windows.h>

int main() {
    SetConsoleOutputCP(CP_UTF8);
    SetConsoleCP(CP_UTF8);

    int dmes[12] = {31, 28, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31};

    int dataDia, dataMes, diasTotal = 0, diasHoje = 0;

    printf("Digite uma data no formato dd/mm: ");
    scanf("%d/%d", &dataDia, &dataMes);

    for (int i = 0; i < 12; i++) {
        diasTotal += dmes[i];
    }

    for (int i = 0; i < dataMes - 1; i++) {
        diasHoje += dmes[i];
    }

    diasHoje += dataDia;
    diasTotal -= diasHoje;

    printf("Se passaram %d dias desde 1º de janeiro.\nFaltam %d dias até o fim do ano.\n", diasHoje, diasTotal);

    return 0;
}