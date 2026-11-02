#include <iostream>
#include <set>
#include <algorithm>
using namespace std;

set<int> s;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    int i, j, k, n, x;
    
    cin >> k;
    while(cin >> x) {
        if(x == -1) break;
        s.insert(x);
    }

    int c = 0;
    for(auto a : s) {
        if(a >= k / 2) break;
        if(s.find(k - a) != s.end()) {
            //cout << a << "\n";
            c++;
        }
    }

    cout << c;

    return 0;
}