#include <iostream>
#include <vector>
#include <set>
#include <algorithm>
using namespace std;

#define MAX_INT 2000124124

vector<int> v, tmp;
multiset<int> s;
int n, k;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    int i, j;

    cin >> n >> k;
    v.resize(n); tmp.resize(n, MAX_INT);
    for(i = 0; i < n; i++) {
        cin >> v[i];
    }

    tmp[0] = v[0];
    for(i = 1; i < n; i++) {
        s.insert(tmp[i-1]);
        if(s.size() > k) {
            auto it = s.lower_bound(tmp[i-k-1]);
            s.erase(it);
        }
        tmp[i] = *s.begin() + v[i];
        //cout << i << " " << tmp[i] << "\n";
    }

    cout << tmp[n-1];

    return 0;
}