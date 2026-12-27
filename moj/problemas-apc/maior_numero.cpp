#include <bits/stdc++.h>
using namespace std;

int main(void) {
    vector<int> v(5);
    int max = INT_MIN;

    for (int i = 0; i < 4; i++) {
        cin >> v[i];
        if (v[i] > max) max = v[i];
    }
    cout << max << "\n";

    return 0;
}
