#include <iostream>
#include <vector>
#include <algorithm>
#include <cmath>
using namespace std;

#define INT long long
#define MAX_INT 200000000000000024

struct ROAD {
    INT x;
    INT y;
    INT val;
};
vector<struct ROAD> road;
vector<pair<INT, INT>> node;
vector<vector<INT>> tmp;
vector<INT> ans, s;

INT find_min(INT a, INT b) {
    if(a < b) return a;
    return b;
}
INT find_max(INT a, INT b) {
    if(a > b) return a;
    return b;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);

    freopen("toi18_mountain.in", "r", stdin);

    int i, j, k;
    INT n, m, x, y, dx, dy;

    cin >> n >> m;
    for(i = 0; i < n; i++) {
        cin >> x >> y;
        node.push_back({x, y});
    }
    for(i = 0; i < n; i++) {
        for(j = i + 1; j < n; j++) {
            dx = abs(node[i].first - node[j].first);
            dy = abs(node[i].second - node[j].second);
            road.push_back({i, j, dx+dy});
            road.push_back({j, i, dx+dy});
        }
    }

    tmp.resize(n);
    for(auto& it : tmp) it.resize(n);
    for(i = 0; i < n; i++) {
        tmp[0][i] = MAX_INT;
    }
    tmp[0][0] = 0;

    int e = road.size();
    for(i = 1; i <= n - 1; i++) {
        tmp[i] = tmp[i-1];
        for(j = 0; j < e; j++) {
            if(tmp[i-1][road[j].x] == MAX_INT) continue;
            tmp[i][road[j].y] = find_min(tmp[i][road[j].y], find_max(road[j].val, tmp[i-1][road[j].x]));
            //tmp[i][road[j].x] = min(tmp[i][road[j].x], max(road[j].val, tmp[i-1][road[j].y]));
        }
        /*/*
        for(auto num : tmp[i]) cout << num << " ";
        cout << endl;
        /**/
        ans.push_back(tmp[i][n-1]);
    }
    /*/*
    for(auto num : ans) cout << num << " ";
    cout << endl;
    /**/
    int sum = 0, c;
    s.resize(m);
    for(i = 0; i < m; i++) {
        cin >> s[i];
        auto it = upper_bound(ans.rbegin(), ans.rend(), s[i]);
        it--;
        c = ans.rend() - it;
        sum += c;
        //cout << sum << endl;
    }

    cout << sum;

    return 0;
}
/*/*
5 2
0 1
2 2
3 6
6 6
9 10
10
30
/**/