#include <stdio.h>
#define TAM 6 //skyrim

int main () {

    char palavra[TAM] = {'S','K','Y','L','I','M'};
    char mascara[TAM] = {'_','_','_','_','_','_'};
    char tentativas[26];
    int limite = 6;

    printf("==================================\n");
    printf("----------Jogo da forca-----------\n");
    printf("==================================\n\n");

    int i = 1;
    while (i <= 26) {

        printf("Digite uma letra: ");
        scanf("%c", &tentativas[i]);

        printf("%s", tentativas);
        // for (int j = 0; j < TAM; j++) {

        // }

        i++;
    }

    

    return 0;
}