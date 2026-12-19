#include <bits/stdc++.h>
using namespace std;

int main(void) {
    int n;
    cin >> n;
    for (int i = 1; i <= n; i++) {
        if (i % 2 == 0) {
            for (int j = 0; j < 6; j++) cout << "THUMS ";
        }
        else {
            for (int j = 0; j < 3; j++) cout << "THUMS ";
        }
        cout << "\n";
    }

    return 0;
}