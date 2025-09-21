#include <stdio.h>

int main() {
    int N;
    printf("Digite o valor de N: ");
    scanf("%d", &N);

    int soma = 0;
    for (int i = 1; i <= N; i++) {
        soma += i * i;
    }

	return 0;
}
