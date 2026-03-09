#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

#define MAX_INT 2000124124

vector<vector<pair<int, int>>> road;
vector<int> tmp;
int n, done[100124];

void show_tmp() {
    int i;
    for(i = 1; i <= n; i++) {
        cout << tmp[i] << " ";
    }
    cout << "\n";
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    int i, j, k, a, b, dis;

    cin >> n;
    road.resize(n+1);
    tmp.resize(n+1, MAX_INT);

    for(i = 0; i < n - 1; i++) {
        cin >> a >> b >> dis;
        road[a].push_back({b, dis});
        road[b].push_back({a, dis});
    }

    tmp[1] = 0;
    while(1) {
        int m = MAX_INT, index = -1;
        for(i = 1; i <= n; i++) {
            if(done[i]) continue;
            if(m > tmp[i]) {
                m = tmp[i];
                index = i;
            }
        }
        if(index == -1) break;
        done[index] = 1;

        int len = road[index].size();
        for(i = 0; i < len; i++) {
            int curx = road[index][i].first, curdis = road[index][i].second;
            if(done[curx]) continue;
            if(tmp[index] + curdis < tmp[curx]) {
                tmp[curx] = tmp[index] + curdis;
            }
        }

        //show_tmp();
    }

    int M = 0;
    for(i = 2; i <= n; i++) {
        if(M < tmp[i]) M = tmp[i];
    }

    cout << M;

    return 0;
}