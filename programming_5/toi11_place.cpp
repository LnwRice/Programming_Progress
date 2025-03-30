#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

#define INT long long

struct PATH {
    int a;
    int b;
    INT val;
};

vector<struct PATH> path;
vector<int> ds;
INT sum = 0;
int u, n, e;

bool comp_(struct PATH a, struct PATH b) {
    return a.val >= b.val;
}

int rfind(int x) {
    if(ds[x] == x) {
        return x;
    }
    return ds[x] = rfind(ds[x]);
}
void unite(int rx, int ry) {
    ds[ry] = rx;
    u--;
}

void get_tree() {
    int i, j, rx, ry;
    for(i = 0; i < e; i++) {
        rx = rfind(path[i].a);
        ry = rfind(path[i].b);
        if(rx != ry) {
            unite(rx, ry);
            //cout << path[i].a << " " << path[i].b << endl;
            sum += path[i].val - 1;
        }
        if(u < 0) break;
    }
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);

    int i, j, k;
    cin >> n >> e;
    u = n - 1;
    ds.resize(n+1);
    for(i = 0; i <= n; i++) ds[i] = i;

    int s, d;
    INT l;
    for(i = 0; i < e; i++) {
        cin >> s >> d >> l;
        path.push_back({s, d, l});
    }
    sort(path.begin(), path.end(), comp_);

    get_tree();

    cout << sum;

    return 0;
}
