#include <bits/stdc++.h>
using namespace std;

int main(void) {
    int A, B, C, bolos;
    cin >> A >> B >> C;

    bolos = A / 2;
    if (B / 3 < bolos) bolos = B / 3;
    if (C / 5 < bolos) bolos = C / 5;

    cout << bolos << "\n";
}