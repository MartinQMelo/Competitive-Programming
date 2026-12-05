#include <stdio.h>

int main(void) {
    int sum = 0, tomadas;

    for (int i = 0; i < 4; i++) {
        scanf("%d", &tomadas);
        sum += tomadas;
    }

    printf("%d\n", sum - 3);
}   