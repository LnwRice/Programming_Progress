#include <iostream>
#include <vector>
#include <algorithm>
#include <queue>
using namespace std;

#define a first
#define index second
#define MAX_INT 2001001001

struct RICE {
    int ticket;
    int fuel;
    int x;
    int val;

    bool operator<(const RICE &other) const {
        return val > other.val;
    }
};
struct ROAD {
    int x;
    int val;
};

bool comp_(struct RICE a, struct RICE b) {
    return a.val < b.val;
}

priority_queue<struct RICE, vector<struct RICE>> pq;
vector<int> fuel;
vector<vector<struct ROAD>> road;
vector<vector<vector<int>>> tmp;
// tmp[ticket][fuel][node] = cost

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);

    //freopen("toi14_logistics.in", "r", stdin);

    int i, j, k, n, m, s, d, f; 
    cin >> n;
    road.resize(n+1);
    fuel.resize(n+1);
    for(i = 1; i <= n; i++) {
        cin >> fuel[i];
    }
    cin >> s >> d >> f;

    cin >> m;
    int u, v, w;
    for(i = 0; i < m; i++) {
        cin >> u >> v >> w;
        road[u].push_back({v, w});
        road[v].push_back({u, w});
    }

    tmp.assign(2, vector<vector<int>>(101, vector<int>(n + 1, MAX_INT)));

    int cost, t, fue;
    tmp[0][0][s] = 0;
    pq.push({0, 0, s, 0});
    //cout << pq.top().x << endl;
    while(!pq.empty()) {
        t = pq.top().ticket;
        fue = pq.top().fuel;
        u = pq.top().x;
        cost = pq.top().val;
        pq.pop();

        // tmp[ticket][fuel][node] = cost
        if(cost > tmp[t][fue][u]) continue;

        //cout << t << " " << fue << " " << u << " " << cost << endl;
        
        if(u == d && fue == f) {
            //cout << "*";
            break;
        }

        if(t == 0 && tmp[1][f][u] > cost) {
            tmp[1][f][u] = cost;
            pq.push({1, f, u, cost});
        }

        if(fue < f && tmp[t][fue + 1][u] > cost + fuel[u]) {
            tmp[t][fue + 1][u] = cost + fuel[u];
            pq.push({t, fue + 1, u, cost + fuel[u]});
        }

        for(auto v : road[u]) {
            if(fue < v.val) continue;
            if(tmp[t][fue-v.val][v.x] > cost) {
                tmp[t][fue-v.val][v.x] = cost;
                pq.push({t, fue-v.val, v.x, cost});
            }
        }

        //cout << pq.size() << endl;
    }
    cout << tmp[1][f][d] << endl;

    return 0;
}
