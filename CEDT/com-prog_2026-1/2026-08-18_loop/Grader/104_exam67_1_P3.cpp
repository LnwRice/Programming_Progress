#include <iostream>
#include <cmath>
#include <iomanip>
using namespace std;

int m, done = 0;
double c[40], irr;

void run(double start, double end) {
    double mid = (start + end) / 2.0;
    if(mid <= start) return;
    run(start, mid);
    run(mid, end);

    int sum = 0;
    for(int y = 0; y < m; y++) {
        sum += c[y] / pow(1 + mid, y);
    }

    //cout << sum << " ";
    
    if(sum <= pow(10, -8) && sum >= -1 * pow(10, -8)) {
        cout << mid;
        done = 1;
    }
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    int i, j, k;

    cin >> m;
    for(i = 0; i < m; i++) {
        cin >> c[i];
    }

    run(-1, 1);

    return 0;
}
// 09:36:00
// ใช้ stack ไม่ได้ เพราะมันเป็น DFS
// อาจจะต้องใช้ queue