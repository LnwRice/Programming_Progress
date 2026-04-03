#include <iostream>
#include <algorithm>
#include <cmath>
#include <vector>
using namespace std;

#define MAX_INT 2048000124

struct NODE {
    int x;
    int y;

    bool operator< (const NODE& a) const {
        if(x != a.x) return x < a.x;
        return y < a.y;
    }
};

int n, k;
NODE node[15012];
int used[15012], unused[15012], min_dis[15012], r;
vector<int> dis;

void set_min_dis_MAX_INT() {
    for(int i = 0; i <= n; i++) {
        min_dis[i] = MAX_INT;
    }
}

void set_unused() {
    r = n;
    for(int i = 0; i <= n; i++) {
        unused[i] = i;
    }
}

void show_min_dis() {
    for(int i = 0; i < n; i++) {
        cout << min_dis[i] << " ";
    }
    cout << "\n";
}

bool comp(int a, int b) {
    return a > b;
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

    int i, j;

    //cin >> n >> k;
    n = readInt();
    k = readInt();
    for(i = 0; i < n; i++) {
        //cin >> node[i].x >> node[i].y;
        node[i].x = readInt();
        node[i].y = readInt();
    }
    //std::sort(node, node + n);

    set_min_dis_MAX_INT();
    set_unused();

    min_dis[0] = 0;
    for(i = 0; i < n; i++) {
        int m = MAX_INT, u = -1, index;
        for(j = 0; j < r; j++) {
            //if(used[unused[j]]) continue;
            
            int mdj = min_dis[unused[j]];
            if(m > mdj) {
                m = mdj;
                u = unused[j];
                index = j;
            }
        }
        
        if(u == -1) break;
        //used[u] = 1;
        r--;
        swap(unused[index], unused[r]);
        
        for(j = 0; j < r; j++) {
            //if(used[j]) continue;
            int v = unused[j];
            int cdis = abs(node[u].x - node[v].x) + abs(node[u].y - node[v].y);
            
            if(min_dis[v] > cdis) {
                min_dis[v] = cdis;
            }
        }
    }

    //show_min_dis();
    //return 0;

    std::sort(min_dis, min_dis + n, comp);

    //show_min_dis();

    int sum = 0;
    for(i = k - 1; i < n - 1; i++) {
        sum += min_dis[i];
    }

    cout << sum;

    return 0;
}