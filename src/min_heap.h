#ifndef MIN_HEAP_H
#define MIN_HEAP_H

#define MAX 100

typedef struct {
    int v[MAX];
    int tam;
} Heap;

// Inicializa o heap, definindo seu tamanho como zero.
void inicializar(Heap *h);

// Insere um novo valor no heap, mantendo a propriedade de Min Heap.
void inserir(Heap *h, int valor);

/* 	Remove o menor elemento do heap e armazena seu valor em removido.
	Retorna 1 se a remoção for realizada ou 0 se o heap estiver vazio.*/
int removerMinimo(Heap *h, int *removido);

/* 	Consulta o menor elemento sem removê-lo.
	Armazena o resultado em menor e retorna 1 se houver elemento ou 0 se estiver
	vazio.*/
int consultarMinimo(Heap *h, int *menor);

// Imprime todos os elementos armazenados no heap.
void imprimirHeap(Heap *h);

#endif