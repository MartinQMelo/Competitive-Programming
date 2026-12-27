#include <bits/stdc++.h>
using namespace std;

int main(void) {
    int m, max = 0;
    int filhos[3];
    cin >> m;
    cin >> filhos[0];
    cin >> filhos[1];

    filhos[2] = m - (filhos[0] + filhos[1]);

    for (int i = 0; i < 3; i++) {
        if (filhos[i] > max) max = filhos[i];
    }
    cout << max << "\n";
}