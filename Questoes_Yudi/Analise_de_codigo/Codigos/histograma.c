#include <stdio.h>
#include <stdlib.h>
#include "histograma.h"

#define LARGURA_MAX 60

void histograma(const int *v, int n, int classes){
    if (n <= 0 || classes <= 0){ puts("histograma: parametros invalidos"); return; }

    int min = v[0], max = v[0];
    for (int k = 1; k < n; k++){
        if (v[k] < min) min = v[k];
        if (v[k] > max) max = v[k];
    }

    int *cont = calloc(classes, sizeof(int));
    if (!cont){ puts("Sem memoria."); exit(1); }

    /* intervalo [min, max+1) dividido em 'classes' faixas de mesma largura */
    double larg = ((double)max - min + 1.0) / classes;
    for (int k = 0; k < n; k++){
        int c = (int)((v[k] - min) / larg);
        if (c >= classes) c = classes - 1;
        cont[c]++;
    }

    int maior = 0;
    for (int c = 0; c < classes; c++) if (cont[c] > maior) maior = cont[c];

    printf("n=%d  min=%d  max=%d  classes=%d  (1 '*' ~ %.1f valores)\n",
           n, min, max, classes, (double)maior / LARGURA_MAX);
    for (int c = 0; c < classes; c++){
        double lo = min + c * larg, hi = min + (c + 1) * larg;
        int barra = (int)((double)cont[c] / maior * LARGURA_MAX + 0.5);
        printf("[%11.0f, %11.0f) |", lo, hi);
        for (int b = 0; b < barra; b++) putchar('*');
        printf(" %d\n", cont[c]);
    }
    free(cont);
}
