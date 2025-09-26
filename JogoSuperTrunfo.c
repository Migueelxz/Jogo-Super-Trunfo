#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include <string.h>

#define NUM_CARTAS 5
#define NUM_ATRIBUTOS 3

typedef struct {
    char nome[30];
    int atributos[NUM_ATRIBUTOS]; // Ex: [força, velocidade, inteligência]
} Carta;

void mostrarCarta(Carta c) {
    printf("Nome: %s\n", c.nome);
    printf("1. Força: %d\n", c.atributos[0]);
    printf("2. Velocidade: %d\n", c.atributos[1]);
    printf("3. Inteligência: %d\n", c.atributos[2]);
}

int main() {
    Carta baralho[NUM_CARTAS] = {
        {"Dragão", {67, 74, 61}},
        {"Fênix", {73, 95, 28}},
        {"Unicórnio", {16, 28, 9}},
        {"Grifo", {8, 8, 7}},
        {"Minotauro", {94, 16, 5}}
    };

    srand(time(NULL));
    int idxJogador = rand() % NUM_CARTAS;
    int idxComputador;
    do {
        idxComputador = rand() % NUM_CARTAS;
    } while (idxComputador == idxJogador);

    Carta cartaJogador = baralho[idxJogador];
    Carta cartaComputador = baralho[idxComputador];

    printf("Sua carta:\n");
    mostrarCarta(cartaJogador);

    int escolha;
    printf("Escolha um atributo para competir (1-Força, 2-Velocidade, 3-Inteligência): ");
    scanf("%d", &escolha);
    escolha--; // Ajusta para índice 0

    printf("\nCarta do computador:\n");
    mostrarCarta(cartaComputador);

    printf("\nResultado:\n");
    if (cartaJogador.atributos[escolha] > cartaComputador.atributos[escolha]) {
        printf("Você venceu!\n");
    } else if (cartaJogador.atributos[escolha] < cartaComputador.atributos[escolha]) {
        printf("Computador venceu!\n");
    } else {
        printf("Empate!\n");
    }

    return 0;
}