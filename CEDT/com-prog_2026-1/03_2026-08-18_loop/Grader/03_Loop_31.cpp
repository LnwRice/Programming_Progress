#include <iostream>
#include <cmath>
using namespace std;

long long p[24];

int main() {

    long long m, n;
    cin >> m >> n;

    p[0] = 1;
    for(int i = 1; i <= 20; i++) {
        p[i] = p[i-1] * 10;
    }

    //cout << m << "\n";

    int len_m = 0, len_n = 0;

    if(m == 0) len_m = 1;
    if(n == 0) len_n = 1;

    //cout << (long long)pow(10, 18) << " " << (long long)pow(10, 19);

    for(long long i = m; i > 0; i /= 10, len_m++) {
        // cout << i << "\n";
    }
    for(long long i = n; i > 0; i /= 10, len_n++);

    //cout << len_m << " " << len_n << "\n";

    long long sum_n = 1, sum_m = 1;
    for(int i = 1; i < len_m; i++) {
        //sum_m += (pow(10, i) - pow(10, i-1)) * i;
        sum_m += (p[i] - p[i-1]) * i;
    }
    //sum_m += ((m - pow(10, len_m - 1)) + 1) * len_m;
    sum_m += ((m - p[len_m - 1]) + 1) * len_m;

    for(int i = 1; i < len_n; i++) {
        sum_n += (p[i] - p[i-1]) * i;
    }
    sum_n += ((n - p[len_n - 1]) + 1) * len_n;

    //cout << sum_m << " " << sum_n << "\n";

    cout << (sum_n - sum_m) + len_m;

    return 0;
}
//13:31:00 - 14:00:00

// น่าจะเพราะ pow return double มันเลยคลาดเคลื่อนนิดหน่อยตรงทศนิยมตัวท้ายๆ

/*/*
    long long ans = (pow(10, len_m + 1) - m) * (len_m);
    for(int i = len_m + 2; i < len_n; i++) {
        ans += (pow(10, i) - pow(10, i-1)) * i;
    }
    ans += n - pow(10, len_n - 1);

    cout << ans;
/**/