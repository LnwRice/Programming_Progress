#include <iostream>
#include <set>
#include <vector>
#include <algorithm>
using namespace std;

bool comp(const pair<int, int>& a, const pair<int, int>& b) {
    if(a.first == b.first) return a.second > b.second;
    return a.first < b.first;
}

vector<pair<int, int>> v;
multiset<int, greater<int>> s;

int main() {
    //ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    int i, j, k, n, l, h, r, M = 0;

    cin >> n;
    v.resize(n*2);

    for(i = 0; i < n; i++) {
        cin >> l >> h >> r;
        v[i*2] = {l, h};
        v[i*2 + 1] = {r, h * -1};
        if(M < r) M = r;
    }
    sort(v.begin(), v.end(), comp);

    s.insert(0);
    int curh = 0, nh = 0, ps = 0, ns = 0;
    for(i = 0; i < n * 2; i++) {
        //cout << v[i].first << " " << v[i].second << "\n";
        if(!s.empty()) {
            curh = *(s.begin());
        }

        auto p = v[i].second;
        if(v[i].second < 0) {
            p *= -1;
            auto it = s.lower_bound(p);
            if(it != s.end()) s.erase(it);
        }
        else s.insert(p);
        
        if(!s.empty()) {
            nh = *(s.begin());
            ns = v[i].first;
        }

        //if(i + 1 < n*2 && v[i].first == v[i+1].first && v[i].second/v[i].second == v[i+1].second/v[i+1].second) continue;

        /*/*/
        if(curh != nh) {
            cout << v[i].first << " " << nh << " ";
        }
        /**/
        //cout << v[i].first << " " << nh << " ";
    }

    if(nh != 0) {
        cout << M << " 0";
    }

    return 0;
}

/*/*
3
3 1 4
3 2 4
3 3 4

3
3 1 3
3 2 3
3 4 3

2       
1 20 200
2 1 2
/**/