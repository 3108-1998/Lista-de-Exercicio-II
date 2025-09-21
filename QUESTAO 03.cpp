#include <stdio.h>

int main() {
    int Total = 0; 
	int A;

    printf("Jogue o dado");
    printf("O Total dos valores deve ser pelo menos 20");

    while (Total < 20) {
        printf("Digite o valor do dado: ");
        scanf("%d", &A);

        if (A < 1 || A > 6) {
            printf("Valor invalido, Digite um numero entre 1 e 6");
            continue; 
        }

        Total += A;
        printf("Total atual = %d", Total);
    }

    printf("Fim do jogo, O Total atingiu %d", Total);
    
    return 0;
}


