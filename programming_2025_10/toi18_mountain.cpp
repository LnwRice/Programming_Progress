#include <iostream>
#include <vector>
#include <algorithm>
#include <cmath>
using namespace std;

#define MAX_INT 2048000124248124248
#define ll long long

struct NODE {
    ll x;
    ll y;
};

int n, m;
vector<ll> t;
vector<NODE> node;

//tmp[node][จำนวนครั้งที่แวะพัก] = best_ans
vector<vector<ll>> tmp;

bool comp(const ll& a, const ll& b) {
    return a > b;
}

ll readLL() {
    char c = getchar();
    ll x = 0;
    while(c < '0' || c > '9') c = getchar();
    while(c >= '0' && c <= '9') {
        x = (x << 3) + (x << 1) + (c - '0');
        c = getchar();
    }
    return x;
}

int readInt() {
    char c = getchar();
    int x = 0;
    while(c < '0' || c > '9') c = getchar();
    while(c >= '0' && c <= '9') {
        x = (x << 3) + (x << 1) + (c - '0');
        c = getchar();
    }
    return x;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    int i, j, k;

    //cin >> n >> m;

    n = readInt();
    m = readInt();

    node.resize(n);
    for(i = 0; i < n; i++) {
        //cin >> node[i].x >> node[i].y;
        node[i].x = readLL();
        node[i].y = readLL();
    }

    t.resize(m);
    for(i = 0; i < m; i++) {
        //cin >> t[i];
        t[i] = readLL();
    }

    tmp.assign(n+1, vector<ll> (n+1, MAX_INT));
    for(i = 0; i < n; i++) {
        tmp[i][0] = abs(node[i].x - node[0].x) + abs(node[i].y - node[0].y);
    }

    for(k = 1; k < n; k++) {
        for(i = 1; i < n; i++) {
            for(j = 1; j < n - 1; j++) {
                if(i == j) continue;
                ll dis = abs(node[i].x - node[j].x) + abs(node[i].y - node[j].y);
                ll M = max(tmp[j][k-1], dis);
                if(tmp[i][k] > M) {
                    tmp[i][k] = M;
                }
            }
        }
    }

    /*/*
    for(i = 0; i < n; i++) {
        cout << tmp[n-1][i] << " ";
    }
    /**/

    sort(t.begin(), t.end(), comp);
    ll sum = 0;
    for(i = 0, j = 0; i < n; i++) {
        while(j < m) {
            if(t[j] < tmp[n-1][i]) break;
            sum += i + 1;
            j++;
        }
        if(j >= m) break;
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
15

/**/