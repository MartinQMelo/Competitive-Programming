#include <bits/stdc++.h>
using namespace std;

int main() {
    int n;
    cin >> n;

    for (int i = 1; i <= n; i++) {
        for (int j = 0; j < i; j++) {
            cout << setw(2) << setfill('0') << i << " ";
        }
        cout << "\n";
    }

    cout << "\n";

    for (int i = 1; i <= n; i++) {
        for (int j = 1; j <= i; j++) {
            cout << setw(2) << setfill('0') << j << " ";
        }
        cout << "\n";
    }
    
    return 0;
}