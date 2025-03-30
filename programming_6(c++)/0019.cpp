#include <iostream>
#include <vector>
#include <cmath>
using namespace std;

#define x first
#define y second
#define MAX_INT 2000000024

vector<int> tmp(12);
vector<pair<int, int>> arr(12);

int n, m = MAX_INT;

void run(int index) {
    if(index == n) {
        int s = 1, b = 0;
        for(int i = 0; i < n; i++) {
            if(tmp[i]) {
                s *= arr[i].x;
                b += arr[i].y;
            }
        }
        if(b > 0 && m > abs(s-b)) m = abs(s-b);
        return;
    }
    for(int i = 0; i <= 1; i++) {
        tmp[index] = i;
        run(index + 1);
    }
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);

    int i, j, k;
    cin >> n;

    for(i = 0; i < n; i++) {
        cin >> arr[i].x >> arr[i].y;
    }

    run(0);

    cout << m;

    return 0;
}