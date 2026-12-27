#include <bits/stdc++.h>
using namespace std;

const int area_total =  11200;

int main(void) {
    double b, t;
    cin >> b >> t;

    double eduardo = (b + t) * 35;
    double daiane = area_total - eduardo;

    if (eduardo > daiane) cout << "1\n";
    else if (daiane > eduardo) cout << "2\n";
    else cout << "0\n";

    return 0;
}