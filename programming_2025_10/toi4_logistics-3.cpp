#include <iostream>
#include <queue>
#include <vector>
#include <algorithm>
#include <iomanip>
using namespace std;

#define pdi pair<double, int>
#define MAX_INT 2000124124

vector<vector<pair<int, double>>> road(32);
priority_queue<pdi, vector<pdi>, greater<pdi>> q;
vector<double> dist(32, MAX_INT);
int n, done[32];

vector<vector<vector<int>>> v(32, vector<vector<int>> (32));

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
        v[x][y].push_back(d);
        v[y][x].push_back(d);
    }
    for(i = 0; i <= 27; i++) { 
        for(j = i + 1; j <= 27; j++) {
            int s = v[i][j].size();
            if(s == 0) continue;
            int mid = s / 2;
            double val = v[i][j][mid];
            cout << mid << ": ";
            cout << fixed << setprecision(1) << val << "\n";
            if(s % 2 == 1) {
                road[i].push_back({j, val});
                road[j].push_back({i, val});
            }
            else {
                cout << v[i][j][mid] << ", " << v[i][j][mid - 1] << "\n";
                val = (v[i][j][mid] + v[i][j][mid - 1]) / 2.0;
                road[i].push_back({j, val});
                road[j].push_back({i, val});
            }
            cout << "val: ";
            cout << fixed << setprecision(1) << val << "\n";
        }
    }

    dist[0] = 0;
    q.push({0, 0});
    while(!q.empty()) {
        auto w = q.top().first;
        auto u = q.top().second;
        q.pop();
        if(w != dist[u]) continue;
        if(done[u]) continue;
        done[u] = 1;
        
        //cout << road[u].size() << "\n";
        for(auto& node : road[u]) {
            auto cu = node.first;
            auto cw = node.second;
            //cout << cu << " " << cw << "\n";
            if(done[cu]) continue;
            if(dist[cu] > dist[u] + cw) {
                dist[cu] = dist[u] + cw;
                q.push({dist[cu], cu});
            }
        }

        //show_dist();
    }

    printf("%.1lf", dist[27]);

    return 0;
}