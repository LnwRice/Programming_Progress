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

    auto it = v.begin();
    for(auto it2 = l.begin(); it < v.end() || it2 != l.end(); ) {
        if(it < v.end()) {
            ans.push_back(*it);
            it++;
        }
        if(it2 != l.end()) {
            ans.push_back(*it2);
            it2 = next(it2, 1);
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