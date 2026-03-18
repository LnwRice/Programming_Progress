#include <iostream>
#include <algorithm>
#include <cmath>
#include <vector>
#include <queue>
using namespace std;

#define debug 0
#define MAX_INT 2000124124

struct WARP {
    int ix;
    int iy;
    int ox;
    int oy;
};

int n, m, k, p;
vector<WARP> node;
vector<vector<int>> tmp;

int readInt() {
    char c = getchar();
    int x = 0;
    while(c < '0' || c > '9') {
        c = getchar();
    }
    while(c >= '0' && c <= '9') {
        x = (x << 3) + (x << 1) + c - '0';
        c = getchar();
    }
    return x;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    int i, j, a, b, c, d;

    //cin >> n >> m >> k >> p;

    n = readInt();
    m = readInt();
    k = readInt();
    p = readInt();

    node.resize(k + 2);
    node[0] = {1, 1, 1, 1};
    node[k + 1] = {n, m, n, m};
    for(i = 1; i <= k; i++) {
        //cin >> a >> b >> c >> d;
        a = readInt();
        b = readInt();
        c = readInt();
        d = readInt();
        node[i] = {a, b, c, d};
    }

    tmp.assign(k + 2, (vector<int> (p + 2, MAX_INT)));

    for(i = 0; i <= k + 1; i++) {
        int x = node[0].ox, y = node[0].oy;
        int ix = node[i].ix, iy = node[i].iy;
        tmp[i][0] = abs(x - ix) + abs(y - iy);
    }

    for(int l = 1; l <= p; l++) {
        for(i = 0; i <= k + 1; i++) {
            for(j = 0; j <= k + 1; j++) {
                int x = node[i].ox, y = node[i].oy;
                int ix = node[j].ix, iy = node[j].iy;
                if(tmp[j][l] > abs(x - ix) + abs(y - iy) + tmp[i][l-1]) tmp[j][l] = abs(x - ix) + abs(y - iy) + tmp[i][l-1];
            }
        }
    }

    int min_ans = MAX_INT, min_index = -1;
    for(i = 0; i <= p; i++) {
        //cout << tmp[k+1][i] << " ";
        if(min_ans > tmp[k+1][i]) {
            min_ans = tmp[k+1][i];
            min_index = i;
        }
    }

    cout << min_ans << " " << min_index;

    return 0;
}