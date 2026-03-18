#include <iostream>
#include <algorithm>
#include <cmath>
#include <vector>
#include <queue>
using namespace std;

#define debug 0
#define MAX_INT 2000124124

struct WARP {
    int ix;
    int iy;
    int ox;
    int oy;
};

struct PQ {
    int dis;
    int used_ticket;
    int x;
    int y;
    int v;

    bool operator< (const PQ& a) const {
        if(dis != a.dis) return dis > a.dis;
        if(used_ticket != a.used_ticket) return used_ticket > a.used_ticket;
        if(x != a.x) return x > a.x;
        return y > a.y;
    }
};

int n, m, k, p;
vector<WARP> node;
priority_queue<PQ> pq;
vector<vector<int>> tmp, used;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    int i, j, a, b, c, d;

    cin >> n >> m >> k >> p;

    node.resize(k + 2);
    node[0] = {1, 1, 1, 1};
    node[k + 1] = {n, m, n, m};
    for(i = 1; i <= k; i++) {
        cin >> a >> b >> c >> d;
        node[i] = {a, b, c, d};
    }

    tmp.assign(k + 2, (vector<int> (p + 2, MAX_INT)));
    used.assign(k + 2, (vector<int> (p + 2, 0)));

    tmp[0][0] = 0;
    pq.push({0, 0, 1, 1, 0});
    while(!pq.empty()) {
        int dis = pq.top().dis, used_ticket = pq.top().used_ticket;
        int x = pq.top().x, y = pq.top().y, u = pq.top().v;
        pq.pop();
        if(used_ticket > p) continue;
        if(dis > tmp[u][used_ticket]) continue;
        if(used[u][used_ticket]) continue;
        used[u][used_ticket] = 1;

        for(i = 1; i <= k + 1; i++) {
            int v = i, nticket = used_ticket + 1;
            int cur_dis = abs(x - node[i].ix) + abs(y - node[i].iy);
            if(i == k + 1) nticket = used_ticket;

            if(used[v][nticket]) continue;

            //cout << u << " " << v << "\n";
            if(tmp[v][nticket] > dis + cur_dis) {
                if(debug && v == k + 1) {
                    printf("tmp[%d][%d] = %d\n", v, nticket, dis + cur_dis);
                }
                tmp[v][nticket] = dis + cur_dis;
                pq.push({tmp[v][nticket], nticket, node[i].ox, node[i].oy, v});
            }
        }
    }

    int min_ans = MAX_INT, min_index = -1;
    for(i = 0; i <= p; i++) {
        //cout << tmp[k+1][i] << " ";
        if(min_ans > tmp[k+1][i]) {
            min_ans = tmp[k+1][i];
            min_index = i;
        }
    }

    cout << min_ans << " " << min_index;

    return 0;
}