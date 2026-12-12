#include <iostream>
#include <vector>
#include <cmath>
#include <algorithm>
using namespace std;

struct ROAD {
    double dist;
    int a;
    int b;
    int d;

    bool operator< (const ROAD& other) const {
        return dist > other.dist;
    }
};

vector<int> h;
vector<ROAD> road;

vector<int> root;

int find_root(int x) {
    if(root[x] == x) return x;

    return root[x] = find_root(root[x]);
}

bool unite(int a, int b) {
    if(find_root(a) == find_root(b)) {
        return 0;
    }
    root[find_root(a)] = find_root(b);
    return 1;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    int i, j, k, n, m;

    cin >> n >> m;

    h.resize(n);
    road.resize(m + 1);

    for(i = 0; i < n; i++) cin >> h[i];

    root.resize(n + 1);
    for(i = 0; i <= n; i++) root[i] = i;

    int a, b, d;
    for(i = 0; i < m; i++) {
        cin >> a >> b >> d;
        int diff_x = d, diff_y = (h[a] - h[b]);
        double dist = sqrt(1.0 * diff_x*diff_x + diff_y*diff_y);
        // cout << 1.0 * diff_x*diff_x + diff_y*diff_y << "*\n";
        road[i] = {dist, a, b, d};
        // cout << "*";
    }

    // printf("R0");
    // cout << "r";
    sort(road.begin(), road.end());

    // printf("R");

    int c = 0;
    double sum = 0;
    for(auto r : road) {
        if(unite(r.a, r.b)) {
            c++;
            sum += r.dist;
        }
    }
    
    printf("%.2lf", sum);

    return 0;
}