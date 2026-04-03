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
int used[15012];
vector<int> dis;

void show_dis() {
    for(auto it : dis) {
        cout << it << " ";
    }
    cout << "\n";
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    int i, j;

    cin >> n >> k;
    for(i = 0; i < n; i++) {
        cin >> node[i].x >> node[i].y;
    }
    sort(node, node + n);

    for(i = 0; i < n; i++) {
        int m = MAX_INT, index = -1;
        for(j = 0; j < n; j++) {
            if(i == j) continue;
            if(used[i] && used[j]) continue;
            int cdis = abs(node[i].x - node[j].x) + abs(node[i].y - node[j].y);
            if(m > cdis) {
                m = cdis;
                index = j;
            }
        }
        if(index == -1) continue;
        dis.push_back(m);
        used[i] = 1;
        used[index] = 1;
    }

    //show_dis();

    sort(dis.rbegin(), dis.rend());

    //show_dis();

    int sum = 0;
    for(i = k - 1; i < n - 1; i++) {
        sum += dis[i];
    }

    cout << sum;

    return 0;
}