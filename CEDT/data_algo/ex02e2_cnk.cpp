#include <iostream>
using namespace std;

long long tmp[124];

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    int i, j, n, k;

    cin >> n >> k;

    tmp[0] = 1;
    for(i = 1; i <= n; i++) {
        for(j = i; j >= 1; j--) {
            tmp[j] = tmp[j] + tmp[j-1];
        }
    }

    cout << tmp[k];

    return 0;
}

// Binomial Coefficient (Pascal's Triangle)
//      0 1 2 3 4 5
// 0  0 1 0
// 1  0 1 1 0
// 2  0 1 2 1 0
// 3  0 1 3 3 1 0
// 4  0 1 4 6 4 1 0