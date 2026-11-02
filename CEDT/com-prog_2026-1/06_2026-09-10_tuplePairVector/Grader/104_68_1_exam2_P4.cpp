#include <iostream>
using namespace std;

int n, m;
int v[1024], c[1024], tmp[1024], sum = 0;
long long countt = 0;

void run(int index) {
    int i, j;
    if(index == m) {
        if(sum == n) countt++;
        return;
    }

    for(i = 0; i <= c[index]; i++) {
        if(sum + (v[index] * i) > n) break;
        sum += v[index] * i;
        tmp[index] = i;
        run(index + 1);
        sum -= v[index] * i;
        tmp[index] = 0;
    }
}

int main() {

    int i, j, k;

    cin >> m >> n;

    for(i = 0; i < m; i++) {
        cin >> v[i] >> c[i];
    }

    run(0);

    cout << countt;

    return 0;
}