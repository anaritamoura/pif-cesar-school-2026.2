Questão 01. Associação do else em Decisões Aninhadas (Cap. 4) — Analise o trecho de código a seguir e assinale a alternativa que apresenta a saída exata gerada no console:

int a = 8, b = 3;

if (a > 5)
  if (b > 5)
    printf("X\n");
else
  printf("Y\n");
printf("Z\n");

a) X e, em seguida, Z.
b) Y e, em seguida, Z.
c) Apenas Z.
d) X, Y e Z.

Resposta: b - por não usar {} no bloco if-else, o else se associa ao último if que não possui else. Ou seja, ele entra na primeira condição, percebe ser verdadeira, porém, o bloco de código para essa primeira condição é uma segunda condição. Como ele não atende à segunda condição, automaticamente, o else é executado e o printf() imprime 'Y'. Ao sair do bloco da condicional, existe um printf() que imprime 'Z'.



Questão 02. Fall-Through no switch-case (Cap. 4) — Considerando o código abaixo, qual é o valor impresso para a variável t?

int op = 2, t = 0;

switch (op) {
  case 1: t += 1;
  case 2: t += 2;
  case 3: t += 3; break;
  case 4: t += 4;
}
printf("%d\n", t);

a) 2
b) 3
c) 5
d) 9

Resposta: c - Como o case 2 não tem break, o código continua executando até encontrar um. Nesse caso, o break está no case 3. A variável 't' é incrementada com 2 no case 2 e novamente incrementada com 3 no case 3, antes de parar. Por isso, t = 5.



Questão 05. Passagem de Parâmetros por Valor (Cap. 5) — Observe o programa abaixo e assinale o que será exibido na tela:

void troca(int a, int b) {
    int t = a;
    a = b;
    b = t;
}

int main() {
    int x = 3, y = 7;
    troca(x, y);
    printf("%d %d\n", x, y);
    return 0;
}

a) 7 3
b) 3 3
c) 7 7
d) 3 7

Resposta: d - As variáveis usadas pela função existem apenas dentro do escopo daquela função. Portanto, o 'x' e 'y' impressos são os mesmos dos valores declarados lá em cima.



Questão 06. Rastreamento de Função Recursiva (Cap. 5) — Considere a função recursiva a seguir. Qual é o valor retornado pela chamada f(4)?

int f(int n) {
    if (n <= 1) return 1;
    return n + f(n - 1);
}

a) 10
b) 24
c) 6
d) 4

Resposta: a - 10. A função para quando n chega a 1. Portanto, soma 4 + 3 + 2 + 1.



Questão 10. Elementos de uma Matriz (Cap. 7) — Dada a matriz abaixo, qual é o valor impresso pelo comando printf?

int m[3][3] = { {1, 2, 3},
                {4, 5, 6},
                {7, 8, 9} };
printf("%d\n", m[0][2] + m[1][1] + m[2][0]);

a) 12
b) 18
c) 15
d) 45

Resposta: c - 15. m[0][2] é 3, m[1][1] é 5 e m[2][0] é 7. 3 + 5 + 7 = 15.



Questão 11. Strings e o Terminador Nulo (Cap. 7) — Analise o código abaixo e assinale a saída produzida:

char s[20] = "PROVA";
strcat(s, "2026");
printf("%d %s\n", strlen(s), s);

a) 5 PROVA
b) 9 PROVA2026
c) 10 PROVA2026
d) 9 2026

Resposta: b - 9. Não há espaços entre as strings ao serem concatenadas.



Questão 16. Atribuição de Estruturas (Cap. 8) — Observe o código a seguir e assinale a saída gerada:

typedef struct { int x, y; } P;
P a = {1, 2}, b;
b = a;
b.x = 9;
printf("%d %d\n", a.x, b.x);

a) 9 9
b) 1 1
c) 1 9
d) Erro de compilação, pois estruturas não podem ser atribuídas.

Resposta: c - O tipo "P" tem duas instâncias, "a" e "b". "a" foi inicializada com o valor de x = 1 e y = 2. "b" não foi inicializada, mas recebe os mesmos valores de "a". Porém, "b" tem o "x" sobrescrito, então, em vez de valer 1, ele passa a valer 9. Ao imprimir, "a.x" continua com o mesmo valor, "1", e "b.x" tem um novo valor, "9".



/*
typedef struct {
    char nome[30];
    float nota;
} Aluno;

Aluno aluno1 = {"Ana", 8.5}, aluno2;

aluno2 = aluno1;
aluno2.nota = 10.0;

printf("%.1f %.1f\n", aluno1.nota, aluno2.nota);
*/



Questão 17. Tamanho de uma União (Cap. 8) — Considere a união abaixo, em um compilador em que int ocupa 4 bytes e double ocupa 8 bytes. Qual é o valor de sizeof(Dado)?

typedef union {
    char c[8];
    int i;
    double d;
} Dado;

a) 20
b) 16
c) 12
d) 8

Resposta: d - O tamanho do espaço de memória de uma union é o tamanho do espaço necessário para armazenar o maior dado, nesse caso, o double com 8 bytes.
