#include <bits/stdc++.h>

const int N = 1000;

int main() {
  std::ios::sync_with_stdio(false);
  std::cin.tie(nullptr);

  int k;
  std::cin >> k;
  std::string s[k];
  for (int i = 0; i < k; ++i) {
    s[i] = std::string(N, '$');
  }
  std::string t;
  std::cin >> t;
  int n = (int) t.size();
  int x = k - 1, y = 0;
  int mode = 0;
  int cnt = 0;
  for (int i = 0; i < n; ++i) {
    s[x][y] = '#';
    ++cnt;
    if (cnt == k) {
      ++mode;
      mode %= 4;
      cnt = 1;
    }
    if (mode == 0) {
      --x;
    } else if (mode == 1) {
      ++y;
    } else if (mode == 2) {
      ++x;
    } else if (mode == 3) {
      ++y;
    }
  }
  int p = 0;
  for (int i = 0; i < k; ++i) {
    for (int j = 0; j < N; ++j) {
      if (p != n && s[i][j] == '#') {
        s[i][j] = t[p++];
      }
    }
  }
  std::string ans;
  x = k - 1, y = 0;
  mode = 0;
  cnt = 0;
  for (int i = 0; i < n; ++i) {
    ans.push_back(s[x][y]);
    ++cnt;
    if (cnt == k) {
      ++mode;
      mode %= 4;
      cnt = 1;
    }
    if (mode == 0) {
      --x;
    } else if (mode == 1) {
      ++y;
    } else if (mode == 2) {
      ++x;
    } else if (mode == 3) {
      ++y;
    }
  }
  std::cout << ans << '\n';

  return 0;
}