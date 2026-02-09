#include <iostream>
using namespace std;

int n, m, arr[12], tmp[12], p[12];

void run(int index) {
    if(index == n) {
        for(int i = 0; i < n; i++) {
            cout << p[i] << " ";
        }
        cout << "\n";
        return;
    }
    for(int i = 1; i <= n; i++) {
        if(tmp[i] == 1) continue;
        tmp[i] = 1;
        p[index] = i;
        run(index + 1);
        tmp[i] = 0;
        p[index] = 0;
    }
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    int i, j, k, c;

    cin >> n >> m;

    for(i = 0; i < m; i++) {
        cin >> c;
        arr[c] = 1;
    }

    for(i = 1; i <= n; i++) {
        if(arr[i] == 1) continue;
        tmp[i] = 1;
        p[0] = i;
        run(1);
        tmp[i] = 0;
        p[0] = 0;
    }

    return 0;
}