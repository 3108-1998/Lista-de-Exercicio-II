#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main() {
    srand(time(NULL));
    int numeroSecreto = rand() % 50 + 1;
    int palpite;

    printf("Adivinhe o numero entre 1 e 50");
    printf("Tente adivinhar o número secreto entre 1 e 50");

    do {
        printf("Digite seu palpite: ");
        scanf("%d", &palpite);

        if (palpite < 1 || palpite > 50) {
            printf("Palpite inválido! O número deve estar entre 1 e 50");
        } else if (palpite < numeroSecreto) {
            printf("O número secreto é maior que %d", palpite);
        } else if (palpite > numeroSecreto) {
            printf("O número secreto é menor que %d", palpite);
        }
    } while (palpite != numeroSecreto);

    printf("Parabéns! Você acertou o número secreto: %d", numeroSecreto);

    return 0;
}

