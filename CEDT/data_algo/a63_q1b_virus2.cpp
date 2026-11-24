#include <iostream>
#include <string>
#include <cmath>
using namespace std;

string str;
char c;
bool is_divoc;

int find_sum(int start, int end) {
    if(!is_divoc) return -1;
    if(end - start == 1) {
        return str[start] - '0';
    }
    int mid = (start + end) / 2;

    int a = find_sum(start, mid);
    int b = find_sum(mid, end);
    // cout << mid << "\n";

    // cout << "rice";
    // cout << abs(a - b);
    if(abs(a - b) > 1) {
        is_divoc = false;
    }

    return a + b;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    int i, j, k, n, m;

    cin >> n >> m;

    int len = 1 << m;
    for(i = 0; i < n; i++) {
        str = "";
        for(j = 0; j < len; j++) {
            cin >> c;
            str += c;
        }
        is_divoc = true;
        int r = find_sum(0, len);

        if(is_divoc) cout << "yes\n";
        else cout << "no\n";
    }

    return 0;
}