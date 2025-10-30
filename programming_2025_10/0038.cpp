#include <iostream>
#include <string>
#include <algorithm>
using namespace std;

string str[1001];

bool comp(const string a, const string b) {
    int len = min(a.length(), b.length());
    for(int i = 0; i < len; i++) {
        if(a[i] > b[i]) {
            return false;
        }
        else if(b[i] > a[i]) {
            return true;
        }
    }
    if(a.length() > b.length()) {
        return false;
    }
    else {
        return true;
    }
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    int i, j, k, n;

    cin >> n;

    for(i = 0; i < n; i++) {
        cin >> str[i];
    }

    sort(str, str + n, comp);

    cout << str[0] << "\n";
    for(i = 1; i < n; i++) {
        if(str[i] == str[i-1]) continue;
        cout << str[i] << "\n";
    }

    return 0;
}