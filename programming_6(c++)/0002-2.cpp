#include <iostream>
#include <vector>
using namespace std;

#define MAX_INT 2000000024

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);

    int i, j, k, n, M = MAX_INT*-1, x, m = MAX_INT;
    cin >> n;

    for(i = 0; i < n; i++) {
        cin >> x;
        if(M < x) M = x;
        if(m > x) m = x;
    }

    cout << m << "\n";
    cout << M << "\n";

    return 0;
}