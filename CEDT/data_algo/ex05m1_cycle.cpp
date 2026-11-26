#include <iostream>
#include <vector>
using namespace std;

vector<int> root;
int n, e;

void init_root() {
    root.resize(n + 1);
    for(int i = 1; i <= n; i++) root[i] = i;
}

int find_root(int x) {
    if(root[x] == x) return x;

    return root[x] = find_root(root[x]);
}

bool unite(int a, int b) {
    a = find_root(a);
    b = find_root(b);

    if(a != b) {
        root[a] = b;
        return 1;
    }
    else {
        return 0;
    }
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    int i, j, k, t;

    cin >> t;

    int a, b;
    for(i = 0; i < t; i++) {
        cin >> n >> e;
        init_root();

        int cycle = 0;
        for(j = 0; j < e; j++) {
            cin >> a >> b;
            if(unite(a, b) == 0) {
                cycle = 1;
            }
        }

        if(cycle) cout << "YES\n";
        else cout << "NO\n";
    }

    return 0;
}