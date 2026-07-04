#include <iostream>
#include <algorithm>
#include <vector>
#include <queue>
using namespace std;

#define MAX_INT 2000124124

struct ROAD {
    int dis;
    int v;
};

struct CAVE {
    int dis;
    int t;
    int v;

    bool operator< (const CAVE& a) const {
        if(dis != a.dis) return dis > a.dis;
        if(t != a.t) return t > a.t;
        return v > a.v;
    }
};

int n, p, d, e, l;
vector<int> h;
vector<vector<ROAD>> road(2048);
priority_queue<CAVE> pq;

//tmp[u][t] = best answer in time t
vector<vector<int>> tmp(2048, vector<int> (1024, MAX_INT));

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    int i, j, k, a, b, c;

    cin >> n >> p >> d >> e;
    
    for(i = 0; i < e; i++) {
        cin >> a >> b >> c;
        road[a].push_back({c, b});
    }

    cin >> l;
    h.resize(l);
    for(i = 0; i < l; i++) {
        cin >> h[i];
    }

    tmp[p][0] = 0;
    pq.push({0, 0, p});
    while(!pq.empty()) {
        int dis = pq.top().dis, t = pq.top().t, u = pq.top().v;
        pq.pop();
        if(dis > tmp[u][t]) continue;
        if(t > n) continue;

        for(auto edge : road[u]) {
            int cdis = edge.dis, v = edge.v;
            if(tmp[v][t + 1] > dis + cdis) {
                tmp[v][t + 1] = dis + cdis;
                pq.push({tmp[v][t + 1], t + 1, v});
            }
        }
    }

    for(j = 0; j < l; j++) {
        int m = MAX_INT;
        for(i = 1; i <= n; i++) {
            int t = (i-1) * h[j];
            t += tmp[d][i];
            if(m > t) m = t;
        }
        cout << m << " ";
    }

    return 0;
}