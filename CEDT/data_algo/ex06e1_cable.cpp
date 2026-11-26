#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

struct ROAD {
    int dist;
    int a;
    int b;

    bool operator< (const ROAD& other) const {
        return dist < other.dist;
    }
};

// dist, node
vector<ROAD> path;

void show_path(int e) {
    for(int i = 0; i < e; i++) {
        cout << path[i].dist << " " << path[i].a << " " << path[i].b << "\n";
    }
}

vector<int> root;
// vector<bool> used;

void init_root(int n) {
    root.resize(n + 1);
    // used.resize(n, 0);
    for(int i = 0; i <= n; i++) root[i] = i;
}

int find_root(int x) {
    if(root[x] == x) return x;

    return root[x] = find_root(root[x]);
}

bool unite(int a, int b) {
    if(find_root(root[a]) == find_root(root[b])) return 0;
    root[find_root(b)] = a;
    return 1;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    int i, j, k, n;

    cin >> n;
    // arr.resize(n, vector<int> (n));
    init_root(n);

    int e = (n * (n-1)) / 2;
    path.resize(e);
    // cout << e << '\n';
    int x;
    for(i = 0, k = 0; i < n; i++) {
        for(j = i + 1; j < n; j++) {
            cin >> x;
            path[k] = {x, i, j};
            k++;
        }
    }
    // show_path(e);
    // cout << "\n\n";
    sort(path.begin(), path.end());
    // show_path(e);

    int c = 0, sum = 0;
    for(i = 0; i < e; i++) {
        if(c >= n - 1) break;
        // if(used[path[i].a] && used[path[i].b]) break;
        if(unite(path[i].a, path[i].b)) {
            c++;
            sum += path[i].dist;
            // cout << path[i].a << " -> " << path[i].b << ": " << path[i].dist << "\n";
            // used[path[i].a] = 1;
            // used[path[i].b] = 1;
        }
    }

    cout << sum;

    return 0;
}