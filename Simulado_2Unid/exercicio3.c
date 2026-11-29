/*Questão 03. Controle de Ingressos de Cinema (Cap. 4) — Um cinema vende ingressos a R$
40,00. Pessoas com menos de 12 anos ou com mais de 60 anos pagam metade do valor. Às
quartas-feiras, todos os clientes pagam metade do valor (o desconto não é acumulativo).
Escreva um programa em C que leia a idade do cliente e o dia da semana (1 = Domingo, ..., 7
= Sábado) e exiba o valor do ingresso.*/


#include <stdio.h>
#include <windows.h>

int main() {
    SetConsoleOutputCP(CP_UTF8);
    SetConsoleCP(CP_UTF8);

    int idade, dia;

    printf("Digite aqui sua idade: ");
    scanf("%d", &idade);

    printf("Digite aqui o dia da semana:\n1 - Domingo\n2 - Segunda-feira\n3 - Terça-feira\n4 - Quarta-feira\n5 - Quinta-feira\n6 - Sexta-feira\n7 - Sábado\n");
    scanf("%d", &dia);

    if (dia == 4) {
        printf("Total: R$ 20,00.\n");
    } else {
        if (idade < 12 || idade > 60) {
            printf("Total: R$ 20,00.\n");
        } else {
            printf("Total: R$ 40,00.\n");
        }
    }

    return 0;
}