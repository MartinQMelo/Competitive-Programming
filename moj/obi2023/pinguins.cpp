#include <bits/stdc++.h>
using namespace std;

int main(void) {
    char ca, cb;
    double ta, tb;
    cin >> ca >> cb;
    cin >> ta >> tb;

    if (ca == 'F') ta = (ta-32)*5/9;
    if (cb == 'F') tb = (tb-32)*5/9;

    if (ta < tb) cout << "A\n";
    else cout << "B\n";
}