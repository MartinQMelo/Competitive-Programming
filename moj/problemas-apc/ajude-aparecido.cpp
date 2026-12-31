#include <bits/stdc++.h>
using namespace std;

int main() {
  int a, b, c, t;
  cin >> a >> b >> c;
  cin >> t;

  if (t == a + b + c)
    cout << "Acertou\n";
  else
    cout << "Errou\n";
  return 0;
}
