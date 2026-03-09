#include <iostream>
#include <vector>
#include <set>
#include <algorithm>
using namespace std;

vector<int> v;
//set<int, greater<int>> s;
vector<int> s;
int n, k, m = 2000124124;

void show_() {
    for(auto& it : s) {
        cout << it << " ";
    }
    cout << "\n";
}

inline int readInt() {
    int x = 0;
    char c = getchar_unlocked();
    while(c < '0' || c > '9') c = getchar_unlocked();
    while(c >= '0' && c <= '9') {
        x = (x << 3) + (x << 1) + (c - '0');
        c = getchar_unlocked();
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
    v.resize(n+2);
    v[0] = 0; v[n+1] = 0;
    for(i = 1; i <= n; i++) {
        //cin >> v[i];
        v[i] = readInt();
    }

    s.reserve(n / 2);
    for(i = 1; i <= n; i++) {
        if(v[i] > v[i-1] && v[i] > v[i+1]) {
            s.push_back(v[i]);
        }
    }
    sort(s.begin(), s.end());
    s.erase(unique(s.begin(), s.end()), s.end());

    //return 0;

    //show_();

    if(s.size() == 0) {
        cout << "-1";
        return 0;
    }

    if(s.size() < k) {
        int l = s.size();
        for(i = 0; i < l; i++) {
            cout << s[i] << "\n";
        }

        return 0;
    }

    for(i = s.size() - 1, j = 0; i >= 0 && j < k; i--, j++) {
        cout << s[i] << "\n";
    }

    return 0;
}

/*/*

12
4
1 2 1 3 1 11 1 5 1 9 1 4

/**/