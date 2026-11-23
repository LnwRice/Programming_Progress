#include <iostream>
#include <string>
using namespace std;

string str;
char c;

bool is_divoc(string v) {
    int len = v.length();
    if(len <= 2) {
        if(v == "01") return 1;
        return 0;
    }

    string a, b, rev_a;
    for(int i = 0; i < len; i++) {
        if(i < len / 2) {
            a += v[i];
        }
        else {
            b += v[i];
        }
    }
    // cout << a << ' ' << b << '\n';

    for(int i = len / 2 - 1; i >= 0; i--) {
        rev_a += v[i];
    }
    // cout << a << ' ' << b << " " << rev_a << '\n';

    return (is_divoc(a) || is_divoc(rev_a)) && is_divoc(b);
}

int main() {
    // ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    int i, j, k, n;

    cin >> n >> k;

    int l = 1 << k;
    for(int i = 0; i < n; i++) {
        str = "";

        for(int j = 0; j < l; j++) {
            cin >> c;
            str += c;
        }

        if(is_divoc(str)) {
            cout << "yes\n";
        }
        else {
            cout << "no\n";
        }
    }

    return 0;
}

/*/*
3 3
1 0 0 1 0 1 0 1
1 0 1 0 1 0 0 1
1 0 1 1 1 0 0 0
/**/