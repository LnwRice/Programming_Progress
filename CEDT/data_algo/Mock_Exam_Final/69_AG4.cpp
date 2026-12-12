#include <iostream>
#include <vector>
#include <set>
#include <algorithm>
using namespace std;

// ฝาก

// {dist, node}
set<pair<int, int>> pq;

// {dist, node}
vector<vector<pair<int, int>>> road;

vector<bool> used;
vector<long long> tmp;
vector<vector<int>> ans_path;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    int i, j, k, n, m;

    cin >> n >> m >> k;

    road.resize(n + 1);
    tmp.assign(n + 1, -1);
    ans_path.resize(n + 1);
    used.resize(n + 1, 0);

    int u, v, t;
    for(i = 0; i < m; i++) {
        cin >> u >> v >> t;
        road[u].push_back({t, v});
        road[v].push_back({t, u});
    }

    tmp[1] = 0;
    used[1] = 1;
    for(auto r : road[1]) {
        pq.insert({r.first, r.second});
    }

    while(!pq.empty()) {
        int cur_dist = (*(pq.begin())).first;
        int cur = (*(pq.begin())).second;
        pq.erase(pq.begin());
        if(used[cur]) continue;

        for(auto r : road[cur]) {
            int next_dist = r.first;
            int next_node = r.second;

            if(tmp[next_node] == -1 || tmp[next_node] > cur_dist + next_dist) {
                tmp[next_node] = cur_dist + next_dist;
                pq.insert({cur_dist + next_dist, next_node});
                ans_path[next_node] = ans_path[cur];
                ans_path[next_node].push_back(cur_dist + next_dist);
            }
        }

        if(cur == n) break;
    }

    sort(ans_path[n].begin(), ans_path[n].end());

    long long sum = 0;
    for(int i = ans_path[n].size() - 1 - k; i >= 0; i--) {
        sum += ans_path[n][i];
    }

    cout << sum;

    return 0;
}