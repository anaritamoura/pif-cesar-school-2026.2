/*Questão 14. Cifra de César (Cap. 7) — Leia uma mensagem em letras maiúsculas (com
gets()) e um inteiro k. Criptografe a mensagem deslocando cada letra k posições no alfabeto,
voltando ao início após o Z (por exemplo, com k = 3, "ABC XYZ" vira "DEF ABC"). Caracteres
que não sejam letras devem ser mantidos. Exiba o resultado com puts().*/


#include <stdio.h>
#include <windows.h>
#include <string.h>

int main() {
    SetConsoleOutputCP(CP_UTF8);
    SetConsoleCP(CP_UTF8);

    int numero;
    char senha[10];

    printf("Digite uma senha até 9 caracteres: ");
    gets(senha);

    printf("Digite um número inteiro: ");
    scanf("%d", &numero);

    for (int i = 0; i < strlen(senha); i++) {
        if (senha[i] >= 'A' && senha[i] <= 'Z') {
            senha[i] += numero;

            if (senha[i] > 'Z') {
                senha[i] -= 26;
            }
        }
    }

    puts(senha);

    return 0;
}