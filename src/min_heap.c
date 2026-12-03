#include <stdio.h>
#include "min_heap.h"

// Inicializa o heap
void inicializar(Heap *h) {
    h->tam = 0;
}

// Insere um novo elemento no heap
void inserir(Heap *h, int valor) {
    int i, pai, aux;

    if (h->tam == MAX) {
        printf("Heap cheio!\n");
        return;
    }

    // Insere o elemento na ultima posicao do vetor
    i = h->tam;
    h->v[i] = valor;
    h->tam++;

    // Compara o elemento com seu pai e sobe se for menor
    while (i > 0) {
        pai = (i - 1) / 2;

        if (h->v[i] < h->v[pai]) {
            aux = h->v[i];
            h->v[i] = h->v[pai];
            h->v[pai] = aux;

            i = pai;
        } else {
            break;
        }
    }
}

// Remove o menor elemento do heap
int removerMinimo(Heap *h, int *removido) {
    int i, esq, dir, menor, aux;

    if (h->tam == 0) {
        return 0;
    }

    // Guarda o menor elemento, que esta na raiz
    *removido = h->v[0];

    // Coloca o ultimo elemento na raiz
    h->v[0] = h->v[h->tam - 1];
    h->tam--;

    i = 0;

    // Compara o elemento com seus filhos e desce se necessario
    while (1) {
        esq = 2 * i + 1;
        dir = 2 * i + 2;
        menor = i;

        // Verifica se o filho esquerdo e menor
        if (esq < h->tam && h->v[esq] < h->v[menor]) {
            menor = esq;
        }

        // Verifica se o filho direito e menor
        if (dir < h->tam && h->v[dir] < h->v[menor]) {
            menor = dir;
        }

        // Se o pai ja for o menor, encerra
        if (menor == i) {
            break;
        }

        // Troca o elemento com o menor filho
        aux = h->v[i];
        h->v[i] = h->v[menor];
        h->v[menor] = aux;

        i = menor;
    }

    return 1;
}

// Consulta o menor elemento sem remove-lo
int consultarMinimo(Heap *h, int *menor) {
    if (h->tam == 0) {
        return 0;
    }

    *menor = h->v[0];

    return 1;
}

// Imprime todos os elementos do heap
void imprimirHeap(Heap *h) {
    int i;

    if (h->tam == 0) {
        printf("Heap vazio!\n");
        return;
    }

    printf("Heap: ");

    for (i = 0; i < h->tam; i++) {
        printf("%d ", h->v[i]);
    }

    printf("\n");
}