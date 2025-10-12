#include <iostream>
using namespace std;

int cr[1001];

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    int i, j, k, n, r, c, tmp;

    cin >> r >> n;

    for(i = 0; i < n; i++) {
        cin >> c >> tmp;
        cr[tmp] = c;
        
    }


    return 0;
}