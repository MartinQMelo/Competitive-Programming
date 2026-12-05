#include <bits/stdc++.h>
using namespace std;

int main(void) {
    long long n;
    double temp, sum = 0;
    cin >> n;

    for (int i = 1; i <= n; i++) {
        cin >> temp;
        sum += temp * i;
    }

    double media = sum / (n * (n + 1) / 2);

    if (media >= 5) {
        cout << "Sim\n";
    }
    else {
        cout << "Nao\n";
    }

    cout << fixed << setprecision(2) << media << "\n";
    return 0;
}
