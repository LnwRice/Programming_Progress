#include <iostream>
using namespace std;

int main() {
    //ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    double s, d, e, k, tmp, cur;

    cin >> s >> d >> e >> k;
    cur = s;

    int i;
    for(i = 1; i <= d; i++) {
        cur += cur*i;
        cur *= e;
    }

    printf("%.3lf\n", cur);

    if(cur < k / 2) {
        cout << "We're cooked";
    }
    else if(cur < k) {
        cout << "Not enough";
    }
    else if(cur == k) {
        cout << "Just enough";
    }
    else if(cur > k) {
        cout << "More than enough";
    }

    return 0;
}