#include <stdio.h>
#include <stdlib.h>

    // a) Resolvido por ponteiros
    // b) Resolvido por alocacao dinamica

void calcularPorPonteiros(int valor, int *dobro, int *triplo) {
    *dobro = valor * 2;
    *triplo = valor * 3;
}

int main() {
    int valor;
    int dobro, triplo;
    int *dobroDinamico, *triploDinamico;

    printf("Digite um numero: ");
    scanf("%d", &valor);

    calcularPorPonteiros(valor, &dobro, &triplo);

    printf("\n--- Usando ponteiros ---\n");
    printf("Dobro: %d\n", dobro);
    printf("Triplo: %d\n", triplo);

    
    dobroDinamico = (int *) malloc(sizeof(int));
    triploDinamico = (int *) malloc(sizeof(int));

    if (dobroDinamico == NULL || triploDinamico == NULL) {
        printf("Erro: falta de memoria!\n");
        free(dobroDinamico);
        free(triploDinamico);
        return 1;
    }

    *dobroDinamico = valor * 2;
    *triploDinamico = valor * 3;

    printf("\n--- Usando alocacao dinamica ---\n");
    printf("Dobro: %d\n", *dobroDinamico);
    printf("Triplo: %d\n", *triploDinamico);

    free(dobroDinamico);
    free(triploDinamico);

    return 0;
}
