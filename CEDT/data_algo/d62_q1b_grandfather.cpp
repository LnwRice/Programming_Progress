#include <iostream>
#include <map>
#include <algorithm>
using namespace std;

map<string, string> father;
string f, s, a, b;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    int i, j, k, n, m;

    cin >> n >> m;
    for(i = 0; i < n; i++) {
        cin >> f >> s;
        father[s] = f;
    }

    for(i = 0; i < m; i++) {
        cin >> a >> b;
        if(father[father[a]] != "" && a != b && father[father[a]] == father[father[b]]) {
            cout << "YES\n";
        }
        else cout << "NO\n";
    }

    return 0;
}

// unordered_map จะไวสุด
// ใช้ binary search หา father[a], [b] ก็น่าจะไวกว่า map