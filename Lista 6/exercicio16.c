#include <stdio.h>
#include <string.h>

int main() {
    char senha[100];
    char senhaCorreta[] = "c@esar2026";
    int tentativas = 0;

    while (tentativas < 3) {
        printf("Digite a senha: ");
        scanf("%99s", senha);

        if (strlen(senha) < 6) {
            printf("Senha muito curta!\n");
            continue;
        }

        tentativas++;

        if (strcmp(senha, senhaCorreta) == 0) {
            printf("Acesso liberado\n");
            return 0;
        }

        printf("Senha incorreta!\n");
    }

    printf("Acesso bloqueado\n");

    return 0;
}