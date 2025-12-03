#include <iostream>
#include <algorithm>
#include <vector>
#include <set>
using namespace std;

#define x first
#define val second
#define MAX_INT 2000000024

vector<pair<int, int>> arr;
pair<int, int> tmp;
set<int, greater<int>> s;

void show_() {
    cout << "-";
    for(auto tmp : s) {
        cout << tmp << " ";
    }
    cout << "-\n";
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    int i, j, k, n, a, b, c, m = MAX_INT, M = 0, p, Max = 0;

    cin >> n;

    for(i = 0; i < n; i++) {
        cin >> a >> b >> c;
        arr.emplace_back(a, b);
        arr.emplace_back(c, b * -1);

        if(M < c) M = c;
        if(m > a) m = a;
    }

    sort(arr.begin(), arr.end());

    p = 0;
    int len = arr.size();
    for(i = m; i <= M; i++) {
        if(!s.empty()) Max = *s.begin();
        else Max = 0;

        while(p < len && arr[p].x <= i) {
            if(arr[p].val > 0) {
                s.insert(arr[p].val);
            }
            else {
                s.erase(arr[p].val * -1);
            }
            p++;
        }

        if(s.empty() && Max != 0) {
            cout << i << " ";
            cout << "0 ";
        }
        else if(!s.empty() && Max != *s.begin()) {
            cout << i << " ";
            cout << *s.begin() << " ";
        }

        //show_();
    }

    return 0;
}