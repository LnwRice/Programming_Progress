#include <iostream>
using namespace std;

int n, m, arr[12], tmp[10], ans[10];

void run(int index) {
    int i;
    if(index == n) {
        for(i = 0; i < n; i++) {
            cout << ans[i] << " ";
        }
        cout << "\n";
        return;
    }
    for(i = 1; i <= n; i++) {
        if(tmp[i] == 1) continue;
        tmp[i] = 1;
        ans[index] = i;
        run(index + 1);
        tmp[i] = 0;
        ans[index] = -1;
    }
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    cin >> n >> m;

    int i, c;
    for(i = 0; i < m; i++) {
        cin >> c;
        arr[c] = 1;
    }

    for(i = 1; i <= n; i++) {
        if(arr[i] == 0) {
            ans[0] = i;
            tmp[i] = 1;
            run(1);
            ans[0] = -1;
            tmp[i] = 0;
        }
    }

    return 0;
}