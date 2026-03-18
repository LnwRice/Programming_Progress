#include <iostream>
#include <vector>
#include <algorithm>
#include <queue>
using namespace std;

#define MAX_INT 2000124124

struct ROAD {
    int w;
    int v;
};

struct NODE {
    int w;
    int fuel;
    int used;
    int v;

    bool operator< (const NODE& a) const {
        if(w != a.w) return w > a.w;
        if(fuel != a.fuel) return fuel < a.fuel;
        if(used != a.used) return used > a.used;
        return v > a.v;
    }
};

int n, s, d, f, m;
int p[124];
vector<vector<ROAD>> road(124);
//tmp[u][cur_fuel][บัตรกำนัล] = ค่าใช้จ่ายที่น้อยสุด
vector<vector<vector<int>>> tmp;
priority_queue<NODE> pq;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    int i, j, k, a, b, c;

    cin >> n;
    for(i = 1; i <= n; i++) {
        cin >> p[i];
    }

    cin >> s >> d >> f;
    tmp.assign(n + 1, vector<vector<int>> (f + 1, vector<int> (2, MAX_INT)));

    cin >> m;
    for(i = 0; i < m; i++) {
        cin >> a >> b >> c;
        road[a].push_back({c, b});
        road[b].push_back({c, a});
    }

    //w, fuel, used, v
    pq.push({0, 0, 0, s});
    while(!pq.empty()) {
        int u = pq.top().v, w = pq.top().w, fuel = pq.top().fuel, used = pq.top().used;
        pq.pop();
        //cout << u << " " << w << " " << fuel << " " << used << "\n";
        if(w > tmp[u][fuel][used]) continue;

        if(used == 0) {
            if(tmp[u][f][1] > w) {
                tmp[u][f][1] = w;
                pq.push({w, f, 1, u});
            }
        }

        for(i = fuel + 1; i <= f; i++) {
            int cw = w + p[u]*(i - fuel);
            //cout << " " << cw << "\n";
            if(tmp[u][i][used] > cw) {
                tmp[u][i][used] = cw;
                pq.push({cw, i, used, u});
            }
        }

        for(auto edge : road[u]) {
            int v = edge.v, req = edge.w;
            if(fuel < req) continue;

            if(tmp[v][fuel - req][used] > w) {
                tmp[v][fuel - req][used] = w;
                pq.push({w, fuel - req, used, v});
            }
        }
    }

    //cout << tmp[d][f][0] << "\n";
    cout << tmp[d][f][1];

    return 0;
}

/*/*

2
1 2
1 1 10
1
1 2 10


/**/