#include <iostream>
#include <string>
using namespace std;

#define MAX 2000124124

string str;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    int i, j, k, n, m1 = MAX, m2 = MAX, M1 = -MAX, M2 = -MAX;

    cin >> n;

    int x, y;
    for(i = 0; i < n; i++) {
        cin >> x >> y;
        if(i % 2 == 0) {
            if(m1 > x) m1 = x;
            if(M1 < x) M1 = x;
            if(m2 > y) m2 = y;
            if(M2 < y) M2 = y;
        }
        else {
            if(m1 > y) m1 = y;
            if(M1 < y) M1 = y;
            if(m2 > x) m2 = x;
            if(M2 < x) M2 = x;
        }
    }

    cin >> str;

    if(str == "Zig-Zag") {
        cout << m1 << " " << M2;
    }
    else {
        cout << m2 << " " << M1;
    }

    return 0;
}