#include <stdio.h>

typedef struct {
    float x, y;
} Ponto;

typedef struct {
    Ponto inf_esq;
    Ponto sup_dir;
} Retangulo;

float area(Retangulo r) {
    return (r.sup_dir.x - r.inf_esq.x) *
           (r.sup_dir.y - r.inf_esq.y);
}

float perimetro(Retangulo r) {
    float largura = r.sup_dir.x - r.inf_esq.x;
    float altura = r.sup_dir.y - r.inf_esq.y;

    return 2 * (largura + altura);
}

int contemPonto(Retangulo r, Ponto p) {
    if (p.x >= r.inf_esq.x && p.x <= r.sup_dir.x &&
        p.y >= r.inf_esq.y && p.y <= r.sup_dir.y)
        return 1;

    return 0;
}

int main() {
    Retangulo r1, r2;
    Ponto p;

    printf("Coordenadas inferior esquerda (x y): ");
    scanf("%f %f", &r1.inf_esq.x, &r1.inf_esq.y);

    printf("Coordenadas superior direita (x y): ");
    scanf("%f %f", &r1.sup_dir.x, &r1.sup_dir.y);

    printf("Coordenadas do ponto (x y): ");
    scanf("%f %f", &p.x, &p.y);

    printf("Area: %.2f\n", area(r1));
    printf("Perimetro: %.2f\n", perimetro(r1));

    if (contemPonto(r1, p))
        printf("Ponto dentro do retangulo\n");
    else
        printf("Ponto fora do retangulo\n");

    r2 = r1;

    printf("Retangulo copiado com sucesso!\n");
    printf("Area do retangulo copiado: %.2f\n", area(r2));

    return 0;
}