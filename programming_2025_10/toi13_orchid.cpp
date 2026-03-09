#include <iostream>
#include <set>
#include <algorithm>
#include <vector>
using namespace std;

int n;
multiset<int> s;
vector<int> arr;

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

    int i, j, k;

    cin >> n;
    arr.resize(n);
    for(i = 0; i < n; i++) {
        //show_();
        cin >> arr[i];
        auto it = s.upper_bound(arr[i]);
        if(it == s.end()) {
            s.insert(arr[i]);
            continue;
        }
        
        s.erase(it);
        s.insert(arr[i]);
    }

    cout << n - s.size();

    return 0;
}

/*/*

6
7 1 2 3 4 5

/**/