#include <iostream>
using namespace std;

#define MAX_INT 2000124124

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    int i, j, k, n, M = MAX_INT * -1, m = MAX_INT, c;

    cin >> n;

    for(i = 0; i < n; i++) {
        cin >> c;
        if(M < c) M = c;
        if(m > c) m = c;
    }

    cout << M << "\n" << m;

    return 0;
}