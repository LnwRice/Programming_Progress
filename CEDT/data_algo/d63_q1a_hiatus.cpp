#include <iostream>
#include <set>
#include <algorithm>
using namespace std;

struct RICE {
    int year;
    int month;

    bool operator<(const RICE& other) const {
        if(year < other.year) return true;
        if(year == other.year && month < other.month) return true;
        return false;
    }
};

set<RICE> s;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    int i, j, k, n, m, a, b;

    cin >> n >> m;
    for(i = 0; i < n; i++) {
        cin >> a >> b;
        s.insert({a, b});
    }

    for(i = 0; i < m; i++) {
        cin >> a >> b;
        auto it = s.lower_bound({a, b});
        if(RICE{a, b} < RICE{s.begin()->year, s.begin()->month}) {
            cout << "-1 -1 ";
        }
        else {
            if(it != s.end() && (*it).year == a && it->month == b) {
                cout << "0 0 ";
            }
            else {
                it--;
                cout << it->year << " " << it->month << " ";
            }
        }
    }

    return 0;
}