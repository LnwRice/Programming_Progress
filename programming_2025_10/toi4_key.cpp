#include <iostream>
using namespace std;
#include <string>
#include <algorithm>

string a, b, c, d;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    int i, j, k, l;

    cin >> k >> l;

    cin >> a >> b >> c;

    int len = a.length(), len2 = c.length();
    for(i = len2; i >= 0; i--) {
        for(j = 0; j < len; j++) {
            d = "";
            d += a[j];
            d += b[j];
            d += c[i];
            sort(d.begin(), d.end());
            c[i] = d[1];
            //cout << d;
        }
    }

    for(i = 0; i < len2; i++) {
        cout << c[i];
    }

    return 0;
}