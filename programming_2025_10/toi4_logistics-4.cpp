#include <iostream>
#include <queue>
#include <vector>
#include <algorithm>
#include <string>
#include <iomanip>
using namespace std;

#define pdi pair<double, int>
#define MAX_INT 2000124124
#define MAXN 32

vector<vector<pair<int, double>>> road(MAXN);
priority_queue<pdi, vector<pdi>, greater<pdi>> q;
vector<double> dist(MAXN, MAX_INT);
string str[MAXN];
int n, done[MAXN];

vector<vector<vector<int>>> v(MAXN, vector<vector<int>> (MAXN));
vector<vector<double>> node(MAXN, vector<double> (MAXN));

int ch_to_int(char a) {
    if(a == 'X') return 0;
    if(a == 'Y') return 27;
    return int(a - 'a' + 1);
}

char int_to_ch(int n) {
    if(n == 0) return 'X';
    if(n == 27) return 'Y';
    return char(n - 1 + 'a');
}

void show_dist() {
    for(int i = 0; i < n; i++) cout << fixed << setprecision(0) << dist[i] << " ";
    cout << "\n";
}

void run() {
    int i, j, k;
    for(i = 0; i <= 27; i++) { 
        for(j = i + 1; j <= 27; j++) {
            int s = v[i][j].size();
            if(s == 0) continue;

            sort(v[i][j].begin(), v[i][j].end());

            int mid = s / 2;
            double val = v[i][j][mid];
            //cout << mid << ": ";
            //cout << fixed << setprecision(1) << val << "\n";
            if(s % 2 == 1) {
                road[i].push_back({j, val});
                road[j].push_back({i, val});
                node[i][j] = val;
                node[j][i] = val;
            }
            else {
                //cout << v[i][j][mid] << ", " << v[i][j][mid - 1] << "\n";
                val = (v[i][j][mid] + v[i][j][mid - 1]) / 2.0;
                road[i].push_back({j, val});
                road[j].push_back({i, val});
                node[i][j] = val;
                node[j][i] = val;
            }
            //cout << "val: ";
            //cout << fixed << setprecision(1) << val << "\n";
        }
    }
}

void show_road() {
    int i, j, n = 28;
    for(i = 0; i < n; i++) {
        if(road[i].empty()) continue;
        for(auto& tmp : road[i]) {
            cout << i << " " << tmp.first << " " << tmp.second << "\n";
        }
    }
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
    
    run();

    //show_road();

    dist[0] = 0;
    q.push({0, 0});
    str[0] = 'X';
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
                str[cu] = str[u] + int_to_ch(cu);
                q.push({dist[cu], cu});
            }
        }

        //show_dist();
    }

    //cout << str[27] << "\n";

    if(str[27] == "") {
        cout << "broken";
        return 0;
    }

    string s = str[27];
    int len = s.length();
    for(i = 0; i < len - 1; i++) {
        cout << s[i] << " " << s[i+1] << " ";
        printf("%.1lf\n", node[ch_to_int(s[i])][ch_to_int(s[i+1])]);
    }

    printf("%.1lf\n", dist[27]);

    return 0;
}