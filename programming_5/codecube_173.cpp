#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

struct NODE {
    int val;
    int u;
    int v;
};

vector<int> t, ds;
vector<struct NODE> arr;

int sum = 0;

bool comp_(struct NODE a, struct NODE b) {
    return a.val > b.val;
}

int len;
int rfind(int x) {
    if(ds[x] == x) {
        return x;
    }
    return ds[x] = rfind(ds[x]);
}
void unite(int rx, int ry) {
    ds[ry] = rx;
    len--;
}

void max_tree(int e) {
    int i, j, rx, ry;
    for(i = 0; i < e; i++) {
        rx = rfind(arr[i].u);
        ry = rfind(arr[i].v);
        //cout << rx << " " << ry << endl;
        if(rx != ry) {
            unite(rx, ry);
            //cout << arr[i].u << " " << arr[i].v << endl;
            sum += arr[i].val;
        }
        if(len == 0) break;
    }
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);

    //freopen("codecube_173.in", "r", stdin);

    int i, j, k;
    int n, m, x, y, w;

    cin >> n >> m;
    len = n-1;

    t.resize(n + 1);
    ds.resize(n + 1);
    for(i = 1; i <= n; i++) {
        ds[i] = i;
        cin >> t[i];
    }

    arr.resize(m);
    for(i = 0; i < m; i++) {
        cin >> x >> y;
        w = t[x] + t[y];
        arr.push_back({w, x, y});
    }

    sort(arr.begin(), arr.end(), comp_);

    max_tree(m);

    cout << sum;

    return 0;
}