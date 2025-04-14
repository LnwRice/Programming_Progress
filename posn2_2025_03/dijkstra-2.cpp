priority_queue<pair<int, int>, vector<pair<int, int>>, greater<pair<int, int>> pq;
tmp[start] = 0;
pq.push({0, start});

while(!pq.empty()) {
    int d = pq.top().first;
    int index = pq.top().second;

    if(d > tmp[index]) continue;

    for(auto e : tmp) {
        int v = e.x, w = e.val;
        if(tmp[index] + w < tmp[v]) {
            tmp[v] = tmp[index] + w;
            pq.push({tmp[v], v});
        }
    }
}