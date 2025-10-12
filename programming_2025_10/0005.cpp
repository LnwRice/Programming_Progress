#include <iostream>
#include <iomanip>
using namespace std;

int main() {
    //ios::sync_with_stdio(false);
    //cin.tie(0);
    //cout.tie(0);

    double a, b, c;
    int i, j, k;

    cin >> a >> b;
    c = a*a + b*b;

    double start, mid, end, prev;
    for(start = a, end = c; ; ) {
        //prev = mid;

        mid = (start + end) / 2;
        if(mid*mid == c) break;
        if(end - start <= 0.00000001) break;

        if(mid*mid > c) {
            end = mid;
        }
        else if(mid*mid < c) {
            start = mid;
        }
        //cout << showpoint << fixed << setprecision(6) << mid << "  " << start << " " << end << "\n";

        //if(prev == mid) break;
    }


    cout << showpoint << fixed << setprecision(6) << mid;

    return 0;
}