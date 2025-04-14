priority_queue<pair<int, int>, vector<pair<int, int>, greater<pair<int, int>>> pq;
// pq[distance, index]
path[start] = 0;
pq.push({0, start});

while(!pq.empty()) {
    int d = pq.top().first;
    int u = pq.top().second;
    pq.pop();

    if(d > path[u]) continue;

    for(auto e : graph[u]) {
        int v = e.x, w = e.val;
        if(path[u] + w < path[v]) {
            path[v] = path[u] + w;
            pq.push({dist[v], v});
        }
    }
}