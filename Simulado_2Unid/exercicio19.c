/*Questão 19. Níveis de Acesso com Enumeração (Cap. 8) — Defina typedef enum
{ VISITANTE = 1, USUARIO, ADMIN } Nivel e uma estrutura Usuario com nome e nível. Leia os
dados de um usuário e, usando switch-case sobre o nível, exiba suas permissões: Visitante,
"apenas leitura"; Usuário, "leitura e escrita"; Administrador, "leitura, escrita e gerenciamento
de usuários". Trate níveis inválidos com default.*/

#include <stdio.h>
#include <windows.h>

typedef enum {
    VISITANTE = 1,
    USUARIO,
    ADMIN
} Nivel;

typedef struct {
    char nome[30];
    Nivel nivel;
} Usuario;

int main() {
    SetConsoleOutputCP(CP_UTF8);
    SetConsoleCP(CP_UTF8);

    Usuario usuario;

    printf("Digite o nome: ");
    gets(usuario.nome);

    printf("Digite o nível: ");
    scanf("%d", &usuario.nivel);

    switch (usuario.nivel) {
        case 1:
            printf("Apenas Leitura.\n");
            break;
        case 2:
            printf("Leitura e Escrita.\n");
            break;
        case 3:
            printf("Leitura, Escrita e Gerenciamento de Usuários.\n");
            break;
        default:
            printf("Nível inválido.\n");
            break;
    }

    return 0;
}