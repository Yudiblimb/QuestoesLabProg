CC=gcc
CFLAGS=-Wall -Wextra -std=gnu11 -O2
LDLIBS=-lm
all: teste_geradores aula_original aula_corrigida
teste_geradores: teste_geradores.c histograma.c geradores.c
	$(CC) $(CFLAGS) -o $@ $^ $(LDLIBS)
aula_original: aula_original.c histograma.c geradores.c
	$(CC) $(CFLAGS) -o $@ $^ $(LDLIBS)
aula_corrigida: aula_corrigida.c histograma.c geradores.c
	$(CC) $(CFLAGS) -o $@ $^ $(LDLIBS)
clean:
	rm -f teste_geradores aula_original aula_corrigida
