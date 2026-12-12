#include <iostream>
#include <vector>
#include <queue>
using namespace std;

int n;
vector<vector<int>> edge;
vector<int> indegree, used;
queue<int> q;

void show_indegree() {
    for(int i = 0; i < n; i++) cout << indegree[i] << " ";
    cout << "\n";
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    int i, j, k, a, b;

    cin >> n;

    indegree.assign(n, 0);
    used.assign(n, 0);
    edge.resize(n);
    for(i = 0; i < n; i++) {
        cin >> a >> b;
        indegree[a]++;
        indegree[b]++;
        edge[a].push_back(b);
        edge[b].push_back(a);
    }

    for(i = 0; i < n; i++) {
        if(indegree[i] == 1) q.push(i);
    }

    while(!q.empty()) {
        int node = q.front();
        q.pop();
        used[node] = 1;

        for(auto e : edge[node]) {
            indegree[e]--;
            if(indegree[e] == 1) {
                q.push(e);
            }
        }

        // show_indegree();
    }

    int cnt = 0;
    for(i = 0; i < n; i++) {
        if(used[i] == 0) cnt++;
    }

    cout << cnt;

    return 0;
}