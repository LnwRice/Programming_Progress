#include <iostream>
#include <cmath>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    
    int b, d, t;
    cin >> b >> d >> t;

    int r = t / d;
    
    int ans = ceil(log(b) / log(r + 1));

    cout << ans << endl;
    return 0;
}
