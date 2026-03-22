#include <iostream>
#include <algorithm>
#include <cmath>
#include <vector>
#include <queue>
using namespace std;

#define debug 0
#define MAX_INT 2000124124

/*/*
struct WARP {
    int ix;
    int iy;
    int ox;
    int oy;
};
/**/

int n, m, k, p;
//WARP node[20012];
int node_ix[20002], node_iy[20002], node_ox[20002], node_oy[20002];
int tmp[20002][20];

inline int readInt() {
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

    //node.resize(k + 2);
    // node[0] = {1, 1, 1, 1};
    node_ix[0] = 1; node_iy[0] = 1; node_ox[0] = 1; node_oy[0] = 1;
    // node[k + 1] = {n, m, n, m};
    node_ix[k + 1] = n; node_iy[k + 1] = m; node_ox[k + 1] = n; node_oy[k + 1] = m;
    for(i = 1; i <= k; i++) {
        //cin >> a >> b >> c >> d;
        node_ix[i] = readInt();
        node_iy[i] = readInt();
        node_ox[i] = readInt();
        node_oy[i] = readInt();
    }

    //tmp.assign(k + 2, (vector<int> (p + 2, MAX_INT)));
    for(i = 0; i < k + 2; i++) {
        for(j = 0; j < p + 2; j++) {
            tmp[i][j] = MAX_INT;
        }
    }

    int x, y, ix, iy;
    for(i = 0; i <= k + 1; i++) {
        //x = node[0].ox; y = node[0].oy;
        //ix = node[i].ix; iy = node[i].iy;
        //tmp[i][0] = abs(x - ix) + abs(y - iy);
        tmp[i][0] = abs(node_ox[0] - node_ix[i]) + abs(node_oy[0] - node_iy[i]);
    }

    int tmpil;
    int min_ans = MAX_INT, min_index = -1;
    int l = 0;
    if(min_ans > tmp[k+1][l]) {
        min_ans = tmp[k+1][l];
        min_index = l;
    }
    for(l = 1; l <= p; l++) {
        for(i = 0; i <= k + 1; i++) {
            tmpil = tmp[i][l-1];

            if(tmpil >= min_ans) {
                continue;
            }

            x = node_ox[i];
            y = node_oy[i];
            for(j = 0; j <= k + 1; j++) {
                //x = node[i].ox; y = node[i].oy;
                //ix = node[j].ix; iy = node[j].iy;
                a = abs(x - node_ix[j]) + abs(y - node_iy[j]) + tmpil;
                if(tmp[j][l] > a) {
                    tmp[j][l] = a;
                }
            }
        }
        if(min_ans > tmp[k+1][l]) {
            min_ans = tmp[k+1][l];
            min_index = l;
        }
    }

    /*/*
    for(i = 0; i <= p; i++) {
        //cout << tmp[k+1][i] << " ";
        if(min_ans > tmp[k+1][i]) {
            min_ans = tmp[k+1][i];
            min_index = i;
        }
    }
    /**/

    cout << min_ans << " " << min_index;

    return 0;
}