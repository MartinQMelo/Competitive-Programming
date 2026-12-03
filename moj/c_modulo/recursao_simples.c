#include <stdio.h>

unsigned long long fatorial(int n);

int main(void) {
    int n;
    scanf("%d", &n);
    printf("%lld", fatorial(n));

    return 0;
}

unsigned long long fatorial(int n) {
    if (n <= 1) return 1;
    return (unsigned long long) n * fatorial(n - 1);
}