/*Questão 09. Índice de Massa Corporal com Funções (Cap. 5) — Escreva um programa que
utilize duas funções: float calculaIMC(float peso, float altura), que retorna o IMC (peso /
altura2), e void classificaIMC(float imc), que exibe a classificação: abaixo de 18,5 "Abaixo do
peso"; de 18,5 até 24,9 "Peso normal"; de 25,0 até 29,9 "Sobrepeso"; a partir de 30,0
"Obesidade". Na main(), leia peso e altura, exiba o IMC com duas casas decimais e chame a
classificação.*/

#include <stdio.h>
#include <windows.h>

float calculaIMC(float peso, float altura);
void classificaIMC(float imc);

int main(){
    SetConsoleOutputCP(CP_UTF8);
    SetConsoleCP(CP_UTF8);

    float peso, altura, imc;

    printf("Digite aqui seu peso: ");
    scanf("%f", &peso);

    printf("Digite aqui sua altura: ");
    scanf("%f", &altura);

    imc = calculaIMC(peso, altura);

    printf("Seu IMC é %.2f.\n", imc);

    classificaIMC(imc);

    return 0;
}

float calculaIMC(float peso, float altura) {
    float imc = peso / (altura * altura);
    return imc;
}

void classificaIMC(float imc) {
    if (imc < 18.5) {
        printf("Abaixo do peso.\n");
    } else if (imc < 25.0) {
        printf("Peso normal.\n");
    } else if (imc < 30.0) {
        printf("Sobrepeso.\n");
    } else {
        printf("Obesidade.\n");
    }
}