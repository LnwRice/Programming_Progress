#include <iostream>
#include <algorithm>
#include <vector>
#include <set>
using namespace std;

bool comp(const pair<int, int>& a, const pair<int, int>& b) {
    if(a.first != b.first) return a.first < b.first;
    return a.second > b.second;
}

vector<pair<int, int>> v;
multiset<int, greater<int>> s;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    int i, j, k, n, l, h, r;

    cin >> n;
    v.resize(n*2);
    for(i = 0; i < n; i++) {
        cin >> l >> h >> r;
        v[i*2] = {l, h};
        v[i*2+1] = {r, h * -1};
    }
    sort(v.begin(), v.end(), comp);

    s.insert(0);
    int prev = 0, cur = 0;
    for(i = 0; i < n * 2; i++) {
        int x = v[i].first, h = v[i].second;
        
        if(h < 0) {
            auto it = s.lower_bound(h * -1);
            if(it != s.end()) s.erase(it);
        }
        else s.insert(h);

        cur = *s.begin();
        //cout << x << " " << cur << " ";
        if(cur != prev) {
            cout << x << " " << cur << " ";
        }
        prev = cur;
    }

    return 0;
}