#include <iostream>
using namespace std;

long long prev_ans = 0, ans = 1, next_ans;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    int i, j, k, n;

    cin >> n;

    for(i = 2; i <= n; i++) {
        next_ans = ans + prev_ans;

        prev_ans = ans;
        ans = next_ans;
    }

    cout << ans;

    return 0;
}