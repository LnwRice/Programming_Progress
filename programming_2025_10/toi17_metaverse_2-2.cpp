#include <iostream>
#include <algorithm>
#include <cmath>
#include <vector>
#include <queue>
using namespace std;

#define debug 0
#define MAX_INT 2000124124

int n, m, k, p;
int node_ix[20002], node_iy[20002], node_ox[20002], node_oy[20002];
int tmp[20][20002];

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

    n = readInt();
    m = readInt();
    k = readInt();
    p = readInt();

    int k2 = k + 1;

    node_ix[0] = 1; node_iy[0] = 1; node_ox[0] = 1; node_oy[0] = 1;
    node_ix[k2] = n; node_iy[k2] = m; node_ox[k2] = n; node_oy[k2] = m;
    for(i = 1; i <= k; i++) {
        node_ix[i] = readInt();
        node_iy[i] = readInt();
        node_ox[i] = readInt();
        node_oy[i] = readInt();
    }

    for(i = 0; i < k + 2; i++) {
        for(j = 0; j < p + 2; j++) {
            tmp[j][i] = MAX_INT;
        }
    }

    int x, y, ix, iy;
    for(i = 0; i <= k2; i++) {
        tmp[0][i] = abs(node_ox[0] - node_ix[i]) + abs(node_oy[0] - node_iy[i]);
    }

    int tmpil;
    int min_ans = MAX_INT, min_index = -1;
    int l = 0;
    if(min_ans > tmp[l][k2]) {
        min_ans = tmp[l][k2];
        min_index = l;
    }
    for(l = 1; l <= p; l++) {
        for(i = 0; i <= k2; i++) {
            tmpil = tmp[l-1][i];

            if(tmpil >= min_ans) {
                continue;
            }

            x = node_ox[i];
            y = node_oy[i];
            for(j = 0; j <= k2; j++) {
                a = abs(x - node_ix[j]) + abs(y - node_iy[j]) + tmpil;
                if(tmp[l][j] > a) {
                    tmp[l][j] = a;
                }
            }
        }
        if(min_ans > tmp[l][k2]) {
            min_ans = tmp[l][k2];
            min_index = l;
        }
    }

    cout << min_ans << " " << min_index;

    return 0;
}