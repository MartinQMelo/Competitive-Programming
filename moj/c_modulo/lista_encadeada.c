#include <stdio.h>
#include <stdlib.h>

typedef struct No {
    int v;              /* o valor guardado */
    struct No *prox;    /* ponteiro para o próximo nó (NULL no fim) */
} No;

void inserir_no(No **inicio, int dado);

int main(void) {
    int n, dado;
    scanf("%d", &n);

    No *inicio = NULL;

    for (int i = 0; i < n; i++) {
        scanf("%d", &dado);
        inserir_no(&inicio, dado);
    }

    No *atual = inicio;
    while (atual != NULL) {
        printf("%d ", atual->v);
        atual = atual->prox;
    }
    printf("\n");
    return 0;
}

void inserir_no(No **inicio, int dado) {
    No *novo = malloc(sizeof(No));
    if (novo == NULL) return;

    novo->prox = *inicio;
    novo->v = dado;
    *inicio = novo;
}