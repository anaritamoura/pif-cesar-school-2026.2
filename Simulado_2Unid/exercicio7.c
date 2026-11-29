/*Questão 07. Números Primos com Função (Cap. 5) — Crie a função int ehPrimo(int n), que
devolve 1 se n for primo e 0 caso contrário. Na main(), leia um inteiro N e exiba todos os
números primos de 1 até N. Declare o protótipo da função antes da main().*/

#include <stdio.h>
#include <windows.h>

int ehPrimo(int n);

int main(){
    SetConsoleOutputCP(CP_UTF8);
    SetConsoleCP(CP_UTF8);

    int numero;

    printf("Digite um número inteiro positivo: ");
    scanf("%d", &numero);

    for (int i = 2; i <= numero; i++) {
        if (ehPrimo(i) == 1) {
            printf("%d\n", i);
        }
    }

    return 0;
}


int ehPrimo(int n) {
    if (n <= 1) {
        return 0;
    } else {
        for (int i = 2; i < n; i++){
            if (n % i == 0) {
                return 0;
            }        
        }
        return 1;
    }
}