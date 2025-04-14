#include <iostream>
#include <vector>
#include <algorithm>
#include <string>
#include <sstream>
#include <map>
#include <queue>
#include <set>
using namespace std;

#define INT long long
#define MAX_INT 2001001001
#define a first
#define b second

struct PATH {
    int val;
    int count;
};

vector<pair<INT, INT>> arr;
vector<int> tmp;
set<int> s;

bool comp_(pair<INT, INT> a, pair<INT, INT> b) {
    if(a.second < b.second) return true;
    if(a.second > b.second) return false;
    return a.first < b.first;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);

    int i, j, k;
    INT n, m;

    cin >> n >> m;
    //if(n > 1000000) return 0;

    s.insert(0);
    s.insert(n);

    INT x, y, c1 = 0, c2 = 0;
    for(i = 0; i < m; i++) {
        cin >> x >> y;
        if(y <= n) {
            arr.push_back({x, y});
            s.insert(x);
            s.insert(y);
        }
        if(x == 0) c1 = 1;
        if(y == n) c2 = 1;
    }
    if(c1 == 0 || c2 == 0) {
        cout << "0";
        return 0;
    }
    sort(arr.begin(), arr.end(), comp_);

    vector<int> rice(s.begin(), s.end());
    int rl = rice.size();

    //tmp.push_back({0, 1});
    tmp.assign(rl, 0);
    tmp[0] = 1;

    int len = arr.size();
    for(i = 0; i < len; i++) {
        auto it = lower_bound(rice.begin(), rice.end(), arr[i].b);
        int index = it - rice.begin();
        for(j = 0; j < rl; j++) {
            if(rice[j] < arr[i].a || rice[j] >= arr[i].b) continue;
            //tmp[arr[i].b] += tmp[j];
            //tmp[arr[i].b] %= 1000000007;
            tmp[index] += tmp[j];
            tmp[index] %= 1000000007;
            /*
            if(arr[i].a <= tmp[j].val && arr[i].b > tmp[j].val) {
                if(tmp[tmp[j].val].count > 0) {
                    tmp[arr[i].b].count += tmp[tmp[j].val].count;
                    tmp[arr[i].b].count %= 1000000007;
                }
            }
            */
        }
    }

    /*
    for(i = 0; i <= n; i++) {
        cout << tmp[i].count << " ";
    }
    */

    cout << tmp[rl - 1];

    return 0;
}