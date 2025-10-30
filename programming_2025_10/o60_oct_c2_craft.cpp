#include <iostream>
using namespace std;

int ck[21];

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    int i, j, k, n, w;
    long long sum = 0;

    cin >> n >> w;

    for(i = 1; i < n; i++) {
        cin >> ck[i];
    }

    for(i = n - 1; i > 0; i--) {
        int target_weight = (w + 1)*2 - 1;
        w = target_weight;
        int sum_a_b = target_weight - ck[i];
        if(sum_a_b < 2) {
            cout << "-1";
            return 0;
        }
        sum += sum_a_b;
        cout << sum_a_b << "\n";
    }

    cout << sum;

    return 0;
}