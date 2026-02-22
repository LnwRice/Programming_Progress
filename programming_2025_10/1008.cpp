#include <iostream>
#include <set>
#include <vector>
#include <algorithm>
using namespace std;

vector<pair<int, int>> v;
set<pair<int, int>> s;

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
    sort(v.begin(), v.end());

    s.insert({0, M});
    int curs, curf, ns, nf;
    for(i = 0; i < n * 2; i++) {
        if(!s.empty()) {
            curf = (*(s.begin())).first; 
            curs = (*(s.begin())).second;
        }

        auto p = v[i];
        swap(p.first, p.second);
        if(v[i].second < 0) {
            p.first *= -1;
            auto it = s.lower_bound({p.first, 0});
            if(it != s.end()) s.erase(it);
            //cout << p.first << " " << p.second << "\n";
        }
        else s.insert(p);
        
        if(!s.empty()) {
            nf = (*(s.begin())).first; 
            ns = (*(s.begin())).second;
        }

        //cout << ns << " " << nf << "\n";
        if(curs != ns) {
            cout << ns << " " << nf << "\n";
        }
    }

    return 0;
}