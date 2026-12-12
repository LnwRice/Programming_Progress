#include <iostream>
#include <vector>
#include <queue>
#include <algorithm>
using namespace std;

// v3

struct PQ {
    int dist;
    int u;
    int portal_used;

    bool operator< (const PQ& other) const {
        if(dist == other.dist) return portal_used > other.portal_used;
        return dist > other.dist;
    }
};

// {dist, node}
priority_queue<PQ> pq;

// {dist, node}
vector<vector<pair<int, int>>> road;

vector<vector<bool>> used;
// tmp[node][portal_used] = best_ans;
vector<vector<long long>> tmp;

void show_pq() {
    priority_queue<PQ> q = pq;
    cout << "-----\n";
    while(!q.empty()) {
        cout << q.top().dist << " " << q.top().u << " " << q.top().portal_used << "\n";
        q.pop();
    }
    // cout << "-----\n";
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    int i, j, k, n, m;

    cin >> n >> m >> k;

    road.resize(n + 1);
    tmp.assign(n + 1, vector<long long> (k + 1, -1));
    used.resize(n + 1, vector<bool> (k + 1, 0));

    int u, v, t;
    for(i = 0; i < m; i++) {
        cin >> u >> v >> t;
        road[u].push_back({t, v});
        road[v].push_back({t, u});
    }

    tmp[1][0] = 0;
    used[1][0] = 1;
    for(auto r : road[1]) {
        pq.push({r.first, r.second, 0});
        tmp[r.second][0] = r.first;
        if(1 > k) continue;
        pq.push({0, r.second, 1});
        tmp[r.second][1] = 0;

        // cout << 0 << ", " << r.second << ", " << "1\n";
        // cout << "tmp[" << r.second << "][" << "1" << "] = " << "0" << '\n';
    }
    // show_pq();

    while(!pq.empty()) {
        int cur_dist = pq.top().dist;
        int cur = pq.top().u;
        int portal_used = pq.top().portal_used;
        pq.pop();
        // cout << cur << " " << portal_used << " " << cur_dist << "\n";
        if(used[cur][portal_used]) continue;
        used[cur][portal_used] = 1;

        // cout << cur << " " << portal_used << " " << cur_dist << "\n";
        // show_pq();

        for(auto r : road[cur]) {
            int next_dist = r.first;
            int next_node = r.second;

            if(tmp[next_node][portal_used] == -1 || tmp[next_node][portal_used] > cur_dist + next_dist) {
                tmp[next_node][portal_used] = cur_dist + next_dist;
                pq.push({cur_dist + next_dist, next_node, portal_used});
            }
            if(portal_used + 1 > k) continue;
            if(tmp[next_node][portal_used + 1] == -1 || tmp[next_node][portal_used + 1] > cur_dist) {
                tmp[next_node][portal_used + 1] = cur_dist;
                // cout << "tmp[" << next_node << "][" << portal_used + 1 << "] = " << cur_dist << '\n';
                pq.push({cur_dist, next_node, portal_used + 1});
            }
        }
    }

    int min_ = -1;

    for(i = 0; i <= k; i++) {
        if(tmp[n][i] != -1 && (tmp[n][i] < min_ || min_ == -1)) min_ = tmp[n][i];
    }

    cout << min_;

    return 0;
}

/*/*
8 7 2
1 2 8
1 4 20
3 4 2
3 8 10
2 4 10
6 7 0
4 5 1
/**/