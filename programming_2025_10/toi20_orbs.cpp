#include <iostream>
#include <set>
#include <vector>
#include <algorithm>
using namespace std;

int n, l, a, b;
vector<int> w;
set<int> s;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    int i, j, k;

    cin >> n >> l >> a >> b;
    w.resize(n);
    for(i = 0; i < n; i++) {
        cin >> w[i];
    }

    sort(w.begin(), w.end());

    s = set(w.begin(), w.end());

    

    return 0;
}