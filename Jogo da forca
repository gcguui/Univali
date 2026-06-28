#include <stdio.h>
#include <ctype.h>
#include <stdlib.h>

#define TAM 6
#define ALF 26

int main() {

    char palavra[TAM] = {'s','k','y','r','i','m'};
    char mascara[TAM] = {'_','_','_','_','_','_'};
    char alfabeto[ALF] = {'a','b','c','d','e','f','g','h','i','j','k','l','m','n','o','p','q','r','s','t','u','v','w','x','y','z'};
    char letras[ALF];
    char letra;

    int erros = 0;
    int tentativa = 0;
    int acertou;
    int validacaoLetra;
    int validacaoChute;

    printf("==================================\n");
    printf("----------Jogo da forca-----------\n");
    printf("==================================\n");

    while (erros < 6) {
        
        acertou = 0;

        printf("\n\nPalavra: ");
        for (int i = 0; i < TAM; i++) {
            printf("%c ", mascara[i]);
        }

        printf("\n\nLetras usadas: ");
        for (int i = 0; i < tentativa; i++) {
            printf("%c ", letras[i]);
        }

        validacaoLetra = 0;
        validacaoChute = 0;
        
        while (validacaoLetra == 0 || validacaoChute == 1) {

            validacaoLetra = 0;
            validacaoChute = 0;

            printf("\n\nDigite uma letra: ");
            scanf(" %c", &letra);

            letra = tolower(letra);

            for (int i = 0; i < ALF; i++) {

                if (letra == alfabeto[i]) {
                    validacaoLetra = 1;
                }

                if (letra == letras[i]) {
                    validacaoChute = 1;
                }
            }

            if (validacaoLetra == 0) {
                printf("\nCaracter inválido!");
            } else if (validacaoChute == 1) {
                printf("\nCaracter já digitado!");
            }
        }

        system("clear");

        letras[tentativa] = letra;
        tentativa++;

        for (int i = 0; i < TAM; i++) {

            if (letra == palavra[i]) {
                mascara[i] = palavra[i];
                acertou = 1;
            }
        }

        if (acertou == 0) {
            erros++;
            printf("\nErrou! Total de erros: %d\n", erros);
        }

    switch (erros) {
        case 0:
            printf("\n ___");
            printf("\n|   |");
            printf("\n|");
            printf("\n|");
            printf("\n|");
            printf("\n|");
            break;
        case 1:
            printf("\n ___");
            printf("\n|   |");
            printf("\n|   O");
            printf("\n|");
            printf("\n|");
            printf("\n|");
            break;
        case 2:
            printf("\n ___");
            printf("\n|   |");
            printf("\n|   O");
            printf("\n|   |");
            printf("\n|");
            printf("\n|");
            break;
        case 3:
            printf("\n ___");
            printf("\n|   |");
            printf("\n|   O");
            printf("\n|  /|");
            printf("\n|");
            printf("\n|");
            break;
        case 4:
            printf("\n ___");
            printf("\n|   |");
            printf("\n|   O");
            printf("\n|  /|\\");
            printf("\n|");
            printf("\n|");
            break;
        case 5:
            printf("\n ___");
            printf("\n|   |");
            printf("\n|   O");
            printf("\n|  /|\\");
            printf("\n|  /");
            printf("\n|");
            break;
        case 6:
            printf("\n ___");
            printf("\n|   |");
            printf("\n|   Ø");
            printf("\n|  /|\\");
            printf("\n|  / \\");
            printf("\n|");
            break;
        default:
            break;
        }

        int venceu = 1;

        for (int i = 0; i < TAM; i++) {

            if (mascara[i] == '_') {
                venceu = 0;
            }
        }

        if (venceu == 1) {
            printf("\n\nVoce venceu!\n");
            break;
        }
    }

    if (erros == 6) {
        printf("\n\nVoce perdeu!\n");
    }

    return 0;
}
