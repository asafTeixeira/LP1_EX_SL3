#include <stdio.h>

int main(void) {
    signed char temps[50];
    int lido;
    int soma = 0;
    int acima = 0;
    float media;


    for (int i = 0; i < 50; i++) {
        printf("Temperatura %d: ", i+1);
        scanf("%d", &lido);
        temps[i] = (signed char) lido;
        soma += temps[i];
    }

    media = (float) soma / 50;

    for (int i = 0; i < 50; i++) {
        if (temps[i] > media) {
            acima++;
        }

        printf("Media: %f\n", media);
        printf("Leituras acima da media: %d\n", acima);

        return 0;

    }

}