#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

struct CAVE {
    int q;
    int r;
    long long t;
};

#define MAX_LONG 20000000000000024L

vector<struct CAVE> cave;
vector<long long> ans(1, MAX_LONG);
vector<vector<long long>> path(2001, vector<long long> (2001, MAX_LONG));
vector<int> h;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);

    freopen("toi15_cave.in", "r", stdin);

    int i, j, k;
    int n, p, u, e, x, y;
    long long c;
    cin >> n >> p >> u >> e;
    for(i = 0; i < e; i++) {
        cin >> x >> y >> c;
        cave.push_back({x, y, c});
    }

    path.resize(n);
    for(auto& it : path) it.resize(n);
    path[0][p] = 0;
    for(i = 1; i < n; i++) {
        path[i] = path[i-1];
        for(j = 0; j < e; j++) {
            //path[cave[j].r] = min(path[cave[j].r], path[cave[j].q] + cave[j].t);
            if(path[i][cave[j].r] > path[i-1][cave[j].q] + cave[j].t) {
                //if(path[i][u] == 15 || path[i][u] == 14) cout << path[i-1][cave[j].r] << " " << path[i-1][cave[j].q] + cave[j].t << endl;
                path[i][cave[j].r] = path[i-1][cave[j].q] + cave[j].t;
                /*/*
                for(auto num : path[i]) {
                    if(num == MAX_LONG) {
                        cout << "-1 ";
                        continue;
                    }
                    cout << num << " ";
                }
                cout << endl;
                if(path[i][u] == 15) cout << cave[j].q  << " " << j << " " << cave[j].t << endl;
                /**/
            }
        }
        ans.push_back(path[i][u]);

        /*/*
        for(auto num : path[i]) {
            if(num == MAX_LONG) {
                cout << "-1 ";
                continue;
            }
            cout << num << " ";
        }
        cout << endl;
        /**/
    }

    /*/*
    for(auto num : ans) {
        cout << num << " ";
    }
    return 0;
    /**/

    int f;
    for(f = 0; f < n; f++) {
        if(ans[f] != MAX_LONG) {
            break;
        }
    }

    int l;
    long long m;
    cin >> l;
    h.resize(l);
    for(i = 0; i < l; i++) {
        cin >> h[i];
    }
    for(i = 0; i < l; i++) {
        m = MAX_LONG;
        for(j = f; j < n; j++) {
            m = min(m, ans[j] + ((j-1)*h[i]));
            //cout << j << " " << ((j-1)*h[i]) << " " << ans[j] << endl;
        }
        cout << m << " ";
    }

    return 0;
}