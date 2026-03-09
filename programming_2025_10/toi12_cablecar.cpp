#include <iostream>
#include <vector>
#include <algorithm>
#include <queue>
#include <cmath>
using namespace std;

#define MAX_INT 2000124124

struct ROAD {
    int u;
    int val;

    bool operator< (const ROAD& other) const {
        if(val == other.val) return u < other.u;
        return val < other.val;
    }
};

int n, m, s, d, p;
int used[2512];
vector<int> tmp(2512, MAX_INT);
vector<vector<ROAD>> road(2512);
priority_queue<ROAD> q;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    int i, j, k, u, v, w;

    cin >> n >> m;

    for(i = 0; i < m; i++) {
        cin >> u >> v >> w;
        road[u].push_back({v, w});
        road[v].push_back({u, w});
    }

    cin >> s >> d >> p;

    q.push({s, 0});
    while(!q.empty()) {
        u = q.top().u; w = q.top().val;
        q.pop();
        if(used[u] || w > tmp[u]) continue;
        used[u] = 1;

        //cout << u << " " << w << "\n";

        for(auto it = road[u].begin(); it < road[u].end(); it++) {
            v = (*it).u;
            int cw = (*it).val;

            if(used[v]) continue;

            //cout << " " << v << " " << cw << "\n";

            if(tmp[v] == MAX_INT || tmp[v] < min(tmp[u], cw)) {
                tmp[v] = min(tmp[u], cw);
                q.push({v, tmp[v]});
                //cout << q.top().u << " " << "\n";
            }
        }

        //cout << q.size() << "*";
    }

    //cout << tmp[d] << "\n";
    cout << ceil(1.0 * p / (tmp[d] - 1));

    return 0;
}