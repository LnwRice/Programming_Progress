#include <iostream>
#include <string>
#include <bitset>
#include <queue>
using namespace std;

#define MAX_INT 2000124124

bitset<21> bs;
int tmp[1248124], n;

queue<int> pq;

int in_map(int x) {
    return x >= 0 && x < n;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    int i, j, k, cur, c;

    cin >> n;

    //if(n > 20) return 0;

    for(i = 0; i < n; i++) {
        cin >> c;
        bs[i] = c;
    }
    for(i = 0; i <= 1000000; i++) {
        tmp[i] = MAX_INT;
    }

    cur = int(bs.to_ulong());
    tmp[cur] = 0;
    pq.push(cur);

    while(!pq.empty()) {
        cur = pq.front();
        bs = cur;
        //cout << bs << " ";
        //cout << cur << "\n";

        for(i = 0; i < n; i++) {
            for(j = -1; j <= 1; j++) {
                if(!in_map(i+j)) continue;
                bs.flip(i+j);
            }
            int new_cur = int(bs.to_ulong());
            if(tmp[new_cur] > tmp[cur] + 1) {
                tmp[new_cur] = tmp[cur] + 1;
                pq.push(new_cur);
                //cout << " " << new_cur << "\n";
            }
            if(bs.none()) {
                cout << tmp[0];
                return 0;
            }
            for(j = -1; j <= 1; j++) {
                if(!in_map(i+j)) continue;
                bs.flip(i+j);
            }
        }

        pq.pop();
    }
    
    cout << "-1";

    return 0;
}