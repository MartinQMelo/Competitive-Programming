#include <stdio.h>
#include <stdlib.h>

struct No {
    int v;             /* o valor guardado neste no */
    struct No *prox;   /* ponteiro para o proximo no */
};

int main(void) {
    int a, b;
    scanf("%d %d", &a, &b);
    struct No *n1 = malloc(sizeof(struct No));
    struct No *n2 = malloc(sizeof(struct No));
    n1->v = a;  n2->v = b;
    n1->prox = n2;      /* liga o primeiro ao segundo */
    n2->prox = NULL;    /* o segundo encerra a corrente */

    printf("%d %d\n", n1->v, n1->prox->v);
}