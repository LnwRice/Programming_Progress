#include <iostream>
#include <list>
#include <vector>
using namespace std;

list<int> l;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);

    int i, j, k, n, m;
    cin >> n >> k;

    for(i = 0; i < n; i++) {
        l.push_back(i);
    }

    int len = n;
    for(i = 0, j = (k-1) % len; i < n-1; i++) {
        auto it = l.begin();
        advance(it, j);
        l.erase(it);
        len--;
        j += k-1;
        j %= len;
    }

    cout << l.front();

    return 0;
}