#include <iostream>
#include <vector>
#include <queue>
#include <algorithm>
using namespace std;

#define INF 2000124124

struct RICE {
    int d;
    int a;
    int b;

    bool operator< (const RICE& other) const {
        return d < other.d;
    }
};

vector<int> root;
int find_root(int x) {
    // cout << root[x] << " " << x << '\n';
    // getchar();
    if(root[x] == x) return x;

    return root[x] = find_root(root[x]);
}
bool unite(int a, int b) {
    if(find_root(a) == find_root(b)) {
        return 0;
    }
    root[find_root(b)] = root[find_root(a)];
    return 1;
}

vector<RICE> road;
vector<int> tmp;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    int i, j, k, n, e, s;

    cin >> n >> e >> s;

    tmp.assign(n, INF);
    road.resize(e);

    root.resize(n + 1);
    for(i = 0; i <= n; i++) root[i] = i;

    int a, b, d;
    for(i = 0; i < e; i++) {
        cin >> a >> b >> d;
        road[i] = {d, a, b};
    }
    sort(road.begin(), road.end());

    // return 0;

    tmp[s] = 0;
    for(j = 0; j < n; j++) {
        for(i = 0; i < e; i++) {
            a = road[i].a; b = road[i].b; d = road[i].d;

            // cout << a << " " << b;
            // return 0;
            
            if(tmp[a] == INF) continue;
            // if(unite(a, b) == 0) continue;

            if(tmp[b] > tmp[a] + d) {
                if(j == n - 1) {
                    cout << "-1";
                    return 0;
                }
                tmp[b] = tmp[a] + d;
            }
        }
    }

    for(i = 0; i < n; i++) {
        if(tmp[i] == INF) {
            cout << "-1";
            return 0;
        }
    }

    for(i = 0; i < n; i++) {
        cout << tmp[i] << " ";
    }

    return 0;
}