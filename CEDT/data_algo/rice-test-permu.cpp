#include <iostream>
using namespace std;

int n, tmp[24], used[24];

void run(int index) {
    if(index >= n) {
        for(int i = 0; i < n; i++) {
            cout << tmp[i];
        }
        cout << "\n";
        return;
    }

    for(int i = 1; i <= n; i++) {
        if(used[i]) continue;
        tmp[index] = i;
        used[i] = 1;
        run(index + 1);
        used[i] = 0;
    }
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    cin >> n;

    run(0);

    return 0;
}