#include <iostream>
#include <queue>
#include <vector>
#include <algorithm>
using namespace std;

#define MAX_INT 2000124124

struct ROAD {
    int dis;
    int v;

    bool operator<(const ROAD& a) const {
        if(dis != a.dis) return dis < a.dis;
        return v < a.v;
    }
};
struct pqROAD {
    int dis;
    int v;

    bool operator<(const pqROAD& a) const {
        if(dis != a.dis) return dis > a.dis;
        return v > a.v;
    }
};

int n, m, x, y, z;
vector<vector<ROAD>> road(10012);
priority_queue<pqROAD> q;
int tmp[10012], used[10012];

//dis, index (เมืองที่...)
ROAD rev[10012];

void init_tmp() {
    for(int i = 0; i < n; i++) {
        used[i] = 0;
        tmp[i] = MAX_INT;
    }
}
void init_rev() {
    for(int i = 0; i < n; i++) {
        used[i] = 0;
        rev[i].dis = MAX_INT;
        rev[i].v = i;
    }
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    int i, j, k, a, b, d;
    
    cin >> n >> m;
    cin >> x >> y >> z;

    for(i = 0; i < m; i++) {
        cin >> a >> b >> d;
        road[a].push_back({d, b});
        road[b].push_back({d, a});
    }

    init_tmp();
    tmp[x] = 0;
    q.push({0, x});
    while(!q.empty()) {
        int u = q.top().v, dis = q.top().dis;
        q.pop();
        if(used[u] || dis > tmp[u]) continue;
        used[u] = 1;
        //cout << u << " " << tmp[u] << "\n";

        for(auto r : road[u]) {
            int v = r.v, curd = r.dis;
            //cout << " " << v << " " << curd << "\n";
            if(used[v]) continue;
            
            if(tmp[v] > tmp[u] + curd) {
                tmp[v] = tmp[u] + curd;
                q.push({tmp[v], v});
            }
        }
    }

    if(z >= tmp[y]) {
        cout << y << " " << tmp[y] << " 0";
        return 0;
    }

    init_rev();
    rev[y].dis = 0;
    q.push({0, y});
    while(!q.empty()) {
        int u = q.top().v, dis = q.top().dis;
        q.pop();
        if(used[u] || dis > rev[u].dis) continue;
        used[u] = 1;

        for(auto r : road[u]) {
            int v = r.v, curd = r.dis;
            if(used[v]) continue;
            
            if(rev[v].dis > rev[u].dis + curd) {
                rev[v].dis = rev[u].dis + curd;
                q.push({rev[v].dis, v});
            }
        }
    }
    sort(rev, rev + n);

    for(i = 0; i < n; i++) {
        int u = rev[i].v, rev_dis = rev[i].dis;
        //cout << i << ": *" << u << " " << rev_dis << "\n";
        if(tmp[u] > z || rev_dis == 0) continue;

        cout << u << " " << tmp[u] << " " << rev_dis;
        return 0;
    }

    return 0;
}