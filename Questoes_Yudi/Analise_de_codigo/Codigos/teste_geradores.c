/* Parte 2: testa o histograma com geradores conhecidos, passados por ponteiro. */
#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include "histograma.h"
#include "geradores.h"

#define N 100000
#ifndef CLASSES
#define CLASSES 20
#endif

static void gerar(int *v, int n, int (*fg)(void)){
    for (int k = 0; k < n; k++) v[k] = fg();
}

int main(void){
    srand(time(NULL));
    int *v = malloc(N * sizeof(int));
    if (!v) return 1;

    puts("=== rand() : esperado PLANO ===");
    gerar(v, N, rand);   histograma(v, N, CLASSES);

    puts("\n=== soma12() : esperado SINO ===");
    gerar(v, N, soma12); histograma(v, N, CLASSES);

    puts("\n=== randn() (valores brutos, 0..RAND_MAX) : esperado SINO ===");
    gerar(v, N, randn);  histograma(v, N, CLASSES);

    free(v);
    return 0;
}
