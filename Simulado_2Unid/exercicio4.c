/*Questão 04. Análise de Empréstimo Pessoal (Cap. 4) — Um banco aprova empréstimos
pessoais seguindo as regras: o cliente deve ter entre 18 e 70 anos (inclusive) e renda mensal
de pelo menos R$ 2.000,00; além disso, o valor solicitado não pode ultrapassar 10 vezes a
renda. Escreva um programa que leia a idade, a renda e o valor solicitado e exiba
"Empréstimo aprovado!", "Valor acima do limite permitido." (quando o cliente atende às
condições de idade e renda, mas pede valor alto demais) ou "Empréstimo negado." nos
demais casos.*/

#include <stdio.h>
#include <windows.h>

int main() {
    SetConsoleOutputCP(CP_UTF8);
    SetConsoleCP(CP_UTF8);

    float renda, valor;
    int idade;

    printf("Digite aqui sua idade: ");
    scanf("%d", &idade);

    printf("Digite aqui sua renda: ");
    scanf("%f", &renda);

    printf("Digite aqui o valor desejado: ");
    scanf("%f", &valor);

    if (idade > 17 && idade < 71 && renda >= 2000) {
        if (valor > (renda * 10)) {
            printf("Valor acima do permitido.\n");
        } else {
            printf("Empréstimo aprovado!\n");
        }
    } else {
        printf("Empréstimo negado.\n");
    }

    return 0;
}