#include <iostream>
#include <vector>
#include <algorithm>
#include <queue>
using namespace std;

struct NODE {
    // idx = node index
    int idx;
    // id = input
    int id;
};

struct ROAD {
    // ยิ่งมากยิ่งดี
    int val;
    int adj_idx;

    bool operator< (const ROAD& other) const {
        return val < other.val;
    }
};

vector<NODE> node;
vector<vector<ROAD>> road;
priority_queue<ROAD> pq;
vector<bool> used;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    int i, j, k, n;

    cin >> n;

    used.assign(n + 1, 0);
    node.resize(n);
    road.resize(n);

    int id;
    for(i = 0; i < n; i++) {
        cin >> id;
        node[i].id = id;
        node[i].idx = i;
    }

    for(i = 0; i < n; i++) {
        for(j = i + 1; j < n; j++) {
            int val = node[i].id ^ node[j].id;
            // cout << val << "\n";
            road[i].push_back({val, j});
            road[j].push_back({val, i});
        }
    }

    used[0] = 1;
    for(auto r : road[0]) {
        int val = r.val, idx = r.adj_idx;
        // cout << val << "\n";
        pq.push({val, idx});
    }

    unsigned long long ans = 0;
    while(!pq.empty()) {
        if(used[pq.top().adj_idx]) {
            pq.pop();
            continue;
        }

        int cur_node = pq.top().adj_idx;
        int val = pq.top().val;
        ans += (unsigned long long)val;
        used[cur_node] = 1;

        // cout << cur_node << "\n";

        for(auto r : road[cur_node]) {
            pq.push({r.val, r.adj_idx});
        }
    }

    cout << ans;

    return 0;
}
// ไล่ให้ครบทุก node