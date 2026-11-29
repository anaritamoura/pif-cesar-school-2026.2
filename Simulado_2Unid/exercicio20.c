/*Questão 20. Duração de Sessões (Estruturas por Valor) (Cap. 8) — Defina a estrutura
Horario com hora e minuto. Crie a função int duracao(Horario ini, Horario fim), que recebe
duas estruturas por valor e devolve a duração em minutos (considere que ambos os horários
são do mesmo dia). Na main(), leia o horário de início e o de fim de uma sessão de cinema e
exiba a duração em minutos e no formato XhYYmin.*/

#include <stdio.h>
#include <windows.h>

typedef struct {
    int hora;
    int minuto;
} Horario;

int duracao(Horario ini, Horario fim);

int main() {
    SetConsoleOutputCP(CP_UTF8);
    SetConsoleCP(CP_UTF8);

    Horario inicial, final;
    int horas, minutos, total;

    printf("Digite o horário inicial do filme: ");
    scanf("%d:%d", &inicial.hora, &inicial.minuto);

    printf("Digite o horário final do filme: ");
    scanf("%d:%d", &final.hora, &final.minuto);

    printf("A sessão dura %d minutos.\n", duracao(inicial, final));

    total = duracao(inicial, final);

    horas = total / 60;
    minutos = total % 60;

    printf("A sessão dura %dh%dmin.\n", horas, minutos);

    return 0;
}

int duracao(Horario ini, Horario fim) {
    int minutoIniciais = (ini.hora * 60) + ini.minuto;
    int minutoFinais = (fim.hora * 60) + fim.minuto;

    return minutoFinais - minutoIniciais;
}