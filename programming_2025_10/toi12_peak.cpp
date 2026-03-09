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
    for(auto it : s) {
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
    v.resize(n+2);
    v[0] = 0; v[n+1] = 0;
    for(i = 1; i <= n; i++) {
        cin >> v[i];
    }

    s.reserve(n / 2);
    for(i = 1; i <= n; i++) {
        if(v[i] > v[i-1] && v[i] > v[i+1]) {
            s.push_back(v[i]);
        }
    }
    sort(s.begin(), s.end());

    int c = 1, l = s.size();
    for(i = 1; i < l; i++) {
        if(s[i] != s[i-1]) {
            c++;
        }
    }

    //return 0;

    //show_();

    if(s.size() == 0) {
        cout << "-1";
        return 0;
    }

    if(c < k) {
        cout << s[0] << "\n";
        // printf("%d\n", s[0]);
        for(i = 1; i < l; i++) {
            if(s[i] != s[i-1]) {
                cout << s[i] << "\n";
                // printf("%d\n", s[i]);
            }
        }

        return 0;
    }

    cout << s[l-1] << "\n";
    // printf("%d\n", s[l-1]);
    for(i = l-2, j = 1; i >= 0 && j < k; i--) {
        if(s[i] != s[i+1]) {
            cout << s[i] << "\n";
            // printf("%d\n", s[i]);
            j++;
        }
    }

    return 0;
}

/*/*

12
7
1 2 1 3 1 11 1 5 1 9 1 4

/**/