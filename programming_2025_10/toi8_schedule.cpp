#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

#define pii pair<int, int>
#define MAX_INT 2000124124

int n, m;
vector<int> a, b;

//tmp[i][j] = day, mins;
vector<vector<pii>> tmp;

int in_map(int x, int y) {
    return x >= 0 && x <= n && y >= 0; y <= n;
}

pair<int, int> get_min(pair<int, int> x, pair<int, int> y) {
    if(x.first < y.first) return x;
    if(x.first > y.first) return y;
    if(x.second < y.second) return x;
    return y;
}
/*/*
pair<int, int> set_in_range(pair<int, int> x) {
    if(x.second >= m) {
        x.second -= m;
        x.first++;
    } 
    return x;
}
/**/

pair<int, int> sum(pair<int, int> x, int min) {
    if(x.second + min > m) {
        x.first++;
        x.second = min;
    }
    else {
        x.second += min;
    }
    return x;
}

pair<int, int> find_min(int x, int y) {
    if(!in_map(x-1, y) && !in_map(x, y-1)) return {0, 0};
    if(!in_map(x-1, y) && in_map(x, y-1)) return sum(tmp[x][y-1], b[y]);
    if(!in_map(x, y-1) && in_map(x-1, y)) return sum(tmp[x-1][y], a[x]);
    //cout << "rice";
    return get_min(sum(tmp[x][y-1], b[y]), sum(tmp[x-1][y], a[x]));
}

int main() {
    //ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    int i, j, k;

    cin >> m >> n;
    a.resize(n+1); b.resize(n+1);
    tmp.resize(n + 1, vector<pii> (n + 1, {MAX_INT, MAX_INT}));

    a[0] = 0; b[0] = 0;
    for(i = 1; i <= n; i++) {
        cin >> a[i];
    }
    for(i = 1; i <= n; i++) {
        cin >> b[i];
    }

    tmp[0][0] = {1, 0};
    for(i = 0; i <= n; i++) {
        for(j = 0; j <= n; j++) {
            if(i == 0 && j == 0) continue;
            tmp[i][j] = find_min(i, j);

            //printf("%d, %d: ", i, j);
            //cout << tmp[i][j].first << " " << tmp[i][j].second << "\n";
        }
    }

    cout << tmp[n][n].first << "\n" << tmp[n][n].second;

    return 0;
}