#include <bits/stdc++.h>
using namespace std;

int validaPeso(double pesoKg) {
    if (pesoKg < 0) return 0;
    return 1;
}

void fazGrama(double pesoKg) {
    cout << fixed << setprecision(4) <<  pesoKg * 1000 << "\n";
}
void fazTonelada(double pesoKg) {
    cout << fixed << setprecision(4) << pesoKg / 1000 << "\n";
}