/*Questão 08. Funções Recursivas: Soma de Dígitos e Potência (Cap. 5) — Implemente, de
forma recursiva, as funções int somaDigitos(int n), que devolve a soma dos algarismos de n
(por exemplo, 1234 resulta em 10), e long potencia(int base, int exp), que calcula base
elevado a exp sem usar pow(). Na main(), leia os valores necessários e exiba os resultados.*/

#include <stdio.h>
#include <windows.h>

int somaDigitos(int n);
long potencia(int base, int exp);

int main() {
    SetConsoleOutputCP(CP_UTF8);
    SetConsoleCP(CP_UTF8);

    int numero, base, expoente;

    printf("Digite um número inteiro: ");
    scanf("%d", &numero);

    printf("Digite o valor da base: ");
    scanf("%d", &base);

    printf("Digite o valor do expoente: ");
    scanf("%d", &expoente);

    printf("A soma dos valores de %d é %d.\n", numero, somaDigitos(numero));
    printf("%d elevado à %dª potência é %ld.\n", base, expoente, potencia(base, expoente));

    return 0;
}

int somaDigitos(int n) {
    if (n <= 0) {
        return 0;
    } else {
        return n % 10 + somaDigitos(n / 10);
    }
}

long potencia(int base, int exp) {
    if (exp <= 0) {
        return 1;
    } else {
        return base * potencia(base, exp - 1);
    }
}