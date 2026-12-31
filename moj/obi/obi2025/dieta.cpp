#include <bits/stdc++.h>
using namespace std;

int main(void) {
  int N, M, total = 0;
  int P, G, C;
  cin >> N >> M;

  for (int i = 0; i < N; i++) {
    cin >> P >> G >> C;
    total += (P * 4 + G * 9 + C * 4);
  }

  cout << M - total << "\n";
  return 0;
}
