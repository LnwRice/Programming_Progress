#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

#define MAX_INT 2000000024

int ds[3002];
int len, n, e;

struct NODE {
    int val;
    int x;
    int y;
};
vector<struct NODE> node;
vector<int> price;
vector<pair<int, int>> arr;

bool comp_(struct NODE a, struct NODE b) {
    if(a.val < b.val) return true;
    return false;
}

int r_find(int x) {
    if(ds[x] == x) {
        return x;
    }
    return ds[x] = r_find(ds[x]);
}
void unite(int rx, int ry) {
    ds[ry] = rx;
    n--;
}

void get_tree() {
    int i, rs, rt;
    for(i = 0; i < len; i++) {
        rs = r_find(node[i].x);
        rt = r_find(node[i].y);
        if(rs != rt) {
            unite(rs, rt);
            price.push_back(node[i].val);
        }
        if(n <= 0) break;
    }
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);

    //freopen("toi15_budget.in", "r", stdin);

    int i, j, k, b, s, t, l, r, p, rs, rt;

    for(i = 1; i < 3001; i++) ds[i] = i;

    cin >> b >> e;
    n = b;
    node.resize(e);
    for(i = 0; i < e; i++) {
        cin >> s >> t >> l >> r;
        if(r == 1) {
            rs = r_find(s);
            rt = r_find(t);
            if(rs != rt) {
                unite(rs, rt);
            }
        }
        else {
            node[len].x = s;
            node[len].y = t;
            node[len].val = l;
            len++;
        }
    }
    sort(node.begin(), node.end(), comp_);

    get_tree();
    /*/*
    for(auto num : price) {
        cout << num << endl;
    }
    /**/
    int c, d;
    cin >> p;
    for(i = 0; i < p; i++) {
        cin >> c >> d;
        arr.push_back({c, d});
    }
    sort(arr.begin(), arr.end());

    int sum = 0, m;
    for(auto num : price) {
        //cout << num << endl;
        m = MAX_INT;
        for(auto it = lower_bound(arr.begin(), arr.end(), make_pair(num, -MAX_INT)); it != arr.end(); it++) {
            if(m > (*it).second) {
                m = (*it).second;
            }
        }
        sum += m;
    }

    cout << sum;

    return 0;
}