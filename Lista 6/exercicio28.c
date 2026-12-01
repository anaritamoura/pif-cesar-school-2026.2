#include <stdio.h>
#include <string.h>

typedef struct {
    char titulo[100];
    char autor[60];
    int ano;
    int disponivel;
} Livro;

void cadastrarLivro(Livro livros[], int *quantidade) {
    if (*quantidade >= 10) {
        printf("Biblioteca cheia!\n");
        return;
    }

    printf("Titulo: ");
    scanf(" %99[^\n]", livros[*quantidade].titulo);

    printf("Autor: ");
    scanf(" %59[^\n]", livros[*quantidade].autor);

    printf("Ano: ");
    scanf("%d", &livros[*quantidade].ano);

    livros[*quantidade].disponivel = 1;

    (*quantidade)++;

    printf("Livro cadastrado!\n");
}

void listarLivros(Livro livros[], int quantidade) {
    if (quantidade == 0) {
        printf("Nenhum livro cadastrado.\n");
        return;
    }

    for (int i = 0; i < quantidade; i++) {
        printf("\nTitulo: %s\n", livros[i].titulo);
        printf("Autor: %s\n", livros[i].autor);
        printf("Ano: %d\n", livros[i].ano);

        if (livros[i].disponivel)
            printf("Disponivel\n");
        else
            printf("Emprestado\n");
    }
}

int buscarLivro(Livro livros[], int quantidade, char titulo[]) {
    for (int i = 0; i < quantidade; i++) {
        if (strcmp(livros[i].titulo, titulo) == 0)
            return i;
    }

    return -1;
}

void emprestarLivro(Livro livros[], int quantidade) {
    char titulo[100];

    printf("Titulo do livro: ");
    scanf(" %99[^\n]", titulo);

    int pos = buscarLivro(livros, quantidade, titulo);

    if (pos == -1) {
        printf("Livro nao encontrado.\n");
    } else if (!livros[pos].disponivel) {
        printf("Livro ja emprestado.\n");
    } else {
        livros[pos].disponivel = 0;
        printf("Livro emprestado com sucesso!\n");
    }
}

void devolverLivro(Livro livros[], int quantidade) {
    char titulo[100];

    printf("Titulo do livro: ");
    scanf(" %99[^\n]", titulo);

    int pos = buscarLivro(livros, quantidade, titulo);

    if (pos == -1) {
        printf("Livro nao encontrado.\n");
    } else if (livros[pos].disponivel) {
        printf("Esse livro ja esta disponivel.\n");
    } else {
        livros[pos].disponivel = 1;
        printf("Livro devolvido com sucesso!\n");
    }
}

int main() {
    Livro livros[10];
    int quantidade = 0;
    int opcao;

    do {
        printf("\n===== MINI BIBLIOTECA =====\n");
        printf("1 - Cadastrar livro\n");
        printf("2 - Listar livros\n");
        printf("3 - Buscar livro\n");
        printf("4 - Emprestar livro\n");
        printf("5 - Devolver livro\n");
        printf("0 - Sair\n");
        printf("Escolha: ");
        scanf("%d", &opcao);

        switch (opcao) {
            case 1:
                cadastrarLivro(livros, &quantidade);
                break;

            case 2:
                listarLivros(livros, quantidade);
                break;

            case 3: {
                char titulo[100];

                printf("Titulo para buscar: ");
                scanf(" %99[^\n]", titulo);

                int pos = buscarLivro(livros, quantidade, titulo);

                if (pos == -1)
                    printf("Livro nao encontrado.\n");
                else
                    printf("Livro encontrado: %s\n", livros[pos].titulo);

                break;
            }

            case 4:
                emprestarLivro(livros, quantidade);
                break;

            case 5:
                devolverLivro(livros, quantidade);
                break;

            case 0:
                printf("Encerrando...\n");
                break;

            default:
                printf("Opcao invalida!\n");
        }

    } while (opcao != 0);

    return 0;
}