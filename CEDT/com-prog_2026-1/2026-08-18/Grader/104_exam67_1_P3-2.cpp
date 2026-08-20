#include <iostream>
#include <cmath>
#include <iomanip>
using namespace std;

int m;
long double c[40], irr;

int main() {
    //ios::sync_with_stdio(false);
    cin.tie(0);
    //cout.tie(0);

    int i, j, k;

    cin >> m;
    for(i = 0; i < m; i++) {
        cin >> c[i];
    }

    long double start = -1, end = 1, mid;
    while(1) {
        mid = (start + end) / 2.0;
        if(mid <= start) break;

        if(mid )

        long double sum = 0;
        for(int y = 0; y <= m; y++) {
            sum += 1.0 * c[y] / pow(1.0 + mid, y);
        }

        //cout << sum << " ";
        
        //cout << start << " " << end << "\n";
        if(sum <= pow(10, -8) && sum >= -1 * pow(10, -8)) {
            printf("%.8Lf %.8Lf\n", start, end);
            //printf("%.8Lf %.8Lf\n", sum);
            printf("%.8Lf\n", mid);
            return 0;
        }

        if(sum > 0) {
            start = mid;
        }
        else if(sum < 0) {
            end = mid;
        }
    }

    return 0;
}
// 09:58:00