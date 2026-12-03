#include <stdio.h>
#include "min_heap.h"

int main() {
    Heap h;
    int opcao, valor;

    inicializar(&h);

    do {
        printf("\n===== MIN HEAP =====\n");
        printf("1 - Inserir elemento\n");
        printf("2 - Remover menor elemento\n");
        printf("3 - Consultar menor elemento\n");
        printf("4 - Imprimir heap\n");
        printf("0 - Sair\n");
        printf("Escolha uma opcao: ");

        scanf("%d", &opcao);

        switch (opcao) {

            case 1:
                printf("Digite o valor: ");
                scanf("%d", &valor);

                inserir(&h, valor);
                break;

            case 2:
                if (removerMinimo(&h, &valor)) {
                    printf("Elemento removido: %d\n", valor);
                } else {
                    printf("Heap vazio!\n");
                }
                break;

            case 3:
                if (consultarMinimo(&h, &valor)) {
                    printf("Menor elemento: %d\n", valor);
                } else {
                    printf("Heap vazio!\n");
                }
                break;

            case 4:
                imprimirHeap(&h);
                break;

            case 0:
                printf("Encerrando programa...\n");
                break;

            default:
                printf("Opcao invalida!\n");
        }

    } while (opcao != 0);

    return 0;
}