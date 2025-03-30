#include <iostream>
#include <vector>
#include <algorithm>
#include <map>
#include <string>
#include <queue>
using namespace std;

#define INT long long
#define MAX_INT 2000000024
#define a first
#define b second

priority_queue<pair<int, int>, vector<pair<int, int>>, greater<pair<int, int>>> q;
vector<pair<int, int>> arr;
vector<vector<int>> path;
vector<int> tmp;
int n, m, c, mi = MAX_INT;

void clear_tmp() {
    for(int i = 0; i <= n; i++) {
        tmp[i] = MAX_INT;
    }
}
void clear_q() {
    while(!q.empty()) q.pop();
}

int main() {
    ios::sync_with_stdio(false);
    //cin.tie(nullptr);
    //cout.tie(nullptr);

    int i, j, k;

    cin >> n >> m;
    tmp.resize(n+1);
    path.resize(n+1);
    arr.resize(m);

    for(i = 0; i < m; i++) {
        cin >> arr[i].a >> arr[i].b;
        path[arr[i].a].push_back(arr[i].b);
        path[arr[i].b].push_back(arr[i].a);
    }
    /*/*
    for(auto num : path) {
        for(auto num2 : num) {
            cout << num2 << " ";
        }
        cout << endl;
    }
    /**/
    
    int len, m = MAX_INT, index, dis, ans;

    for(i = 1; i <= n; i++) {
        clear_q();
        clear_tmp();
        tmp[i] = 0;
        q.push({i, 0});
        //ans = 0;
        while(!q.empty()) {
            index = q.top().a;
            dis = q.top().b;
            q.pop();
            /*/*
            cout << index << " " << dis << endl;
            for(k = 1; k <= n; k++) {
                if(tmp[k] == MAX_INT) {
                    cout << "-1 ";
                    continue;
                }
                cout << tmp[k] << " ";
            }
            cout << endl;
            /**/
            if(dis > tmp[index]) continue;

            len = path[index].size();
            for(j = 0; j < len; j++) {
                //cout << path[index][j] << endl; 
                if(tmp[path[index][j]] >= dis && tmp[path[index][j]] != MAX_INT) {
                    //cout << m << " " << index << " " << path[index][j] << " " << tmp[path[index][j]] << " " << dis << endl;
                    if(m > tmp[path[index][j]] + dis + 1) {
                        m = tmp[path[index][j]] + dis + 1;
                    }
                    //ans = 1;
                    //break;
                }
                else if(tmp[path[index][j]] > tmp[index] + 1) {
                    tmp[path[index][j]] = tmp[index] + 1;
                    q.push({path[index][j], tmp[path[index][j]]});
                }
            }
            if(ans) break;
        }
    }

    if(m == MAX_INT) {
        cout << "-1";
        return 0;
    }
    cout << m;

    return 0;
}