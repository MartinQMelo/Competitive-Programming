#include <bits/stdc++.h>
using namespace std;

int main(void) {
    int chegada[3], saida[3];
    int chegada_geral = numeric_limits<int>::min();
    int saida_geral = numeric_limits<int>::max();

    for (int i = 0; i < 3; i++) {
        cin >> chegada[i];
        cin >> saida[i];

        if (chegada[i] > chegada_geral) chegada_geral = chegada[i];
        if (saida[i] < saida_geral) saida_geral = saida[i];
    }

    if (saida_geral - chegada_geral + 1 <= 0) cout << "0\n";
    else cout << saida_geral - chegada_geral + 1 << "\n";
}