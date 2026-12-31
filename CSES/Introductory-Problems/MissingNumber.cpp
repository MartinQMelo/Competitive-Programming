#include <bits/stdc++.h>
using namespace std;

int main(void) {
    long long n;
    cin >> n;
    vector<long long> v(n- 1);

    for (int i = 0; i < n - 1; i++) {
        cin >> v[i];
    }
    sort(v.begin(), v.end());

    int j = 0;
    for (int i = 1; i <= n; i++) {
        if (i != v[j] || j == n - 1) cout << i;
        else j++;
    }
}