#include <iostream>
#include <queue>
#include <vector>
#include <algorithm>
#include <iomanip>
using namespace std;

#define pii pair<int, int>
#define MAX_INT 2000124124

vector<vector<pii>> road(32);
priority_queue<pii, vector<pii>, greater<pii>> q;
vector<double> dist(32, MAX_INT);
int n, done[32];

int ch_to_int(char a) {
    if(a == 'X') return 0;
    if(a == 'Y') return 27;
    return int(a - 'a' + 1);
}

void show_dist() {
    for(int i = 0; i < n; i++) cout << fixed << setprecision(0) << dist[i] << " ";
    cout << "\n";
}

int main() {
    //ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    int i, j, k, d, x, y;
    char a, b;

    cin >> n;

    for(i = 0; i < n; i++) {
        cin.ignore(); cin >> a;
        cin.ignore(); cin >> b;
        cin >> d;
        x = ch_to_int(a);
        y = ch_to_int(b);
        //cout << x << " " << y << "\n";
        road[x].push_back({y, d});
        road[y].push_back({x, d});
    }
    for(i = 0; i <= 27; i++) {
        sort(road[i].begin(), road[i].end());
    }

    dist[0] = 0;
    q.push({0, 0});
    while(!q.empty()) {
        int w = q.top().first, u = q.top().second;
        q.pop();
        if(w != dist[u]) continue;
        if(done[u]) continue;
        done[u] = 1;
        
        //cout << road[u].size() << "\n";
        for(auto& node : road[u]) {
            int cu = node.first, cw = node.second;
            //cout << cu << " " << cw << "\n";
            if(done[cu]) continue;
            if(dist[cu] > dist[u] + cw) {
                dist[cu] = dist[u] + cw;
                q.push({dist[cu], cu});
            }
        }

        //show_dist();
    }

    printf("%.0lf", dist[27]);

    return 0;
}