#include <iostream>
#include <algorithm>
#include <vector>
#include <list>
using namespace std;

vector<int> v, ans;
list<int> l;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);

    int i, j, k, n, m, x;

    cin >> n;
    for(i = 0; i < n; i++) {
        cin >> x;
        v.push_back(x);
    }

    cin >> m;
    for(i = 0; i < m; i++) {
        cin >> x;
        l.push_back(x);
    }

    for(i = 0; i < n || i < m; i++) {
        if(i < n) {
            ans.push_back(*(v.begin() + i));
        }
        if(i < m) {
            ans.push_back(*next(l.begin(), i));
        }
    }

    for(auto it : ans) {
        cout << it << " ";
    }

    return 0;
}

/*/*
4
10 30 90 50
6
5 10 300 100 90 10
/**/