#include <bits/stdc++.h>
using namespace std;

int main(void) {
  int m, n, p;
  cin >> m >> n >> p;
  int marinheiros = m + n + p;
  char linguas[128];
  for (int i = 0; i < marinheiros; i++) {
    cin >> linguas[i];
  }
  bool dita[128] = {false};
  dita['T'] = true;
  cout << "Ciao nuovo mondo!\n";

  for (int i = 0; i < marinheiros; i++) {
    char atual = linguas[i];
    if (dita[atual])
      continue;
    dita[atual] = true;

    if (atual == 'A')
      cout << "Hallo neue welt!\n";
    else if (atual == 'E')
      cout << "Hola nuevo mundo!\n";
    else if (atual == 'F')
      cout << "Bonjour le nouveau monde!\n";
    else if (atual == 'I')
      cout << "Hello new world!\n";
    else if (atual == 'P')
      cout << "Ola novo mundo!\n";
    else if (atual == 'T')
      cout << "Ciao nuovo mondo!\n";
  }
}
