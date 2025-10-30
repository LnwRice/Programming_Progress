#include <iostream>
#include <vector>
#include <cmath>
#include <iomanip>
using namespace std;

#define x first
#define y second

vector<pair<int, int>> arr;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    int i, j, k, n, a, b;
    double M = 0, c;

    cin >> n;

    for(i = 0; i < n; i++) {
        cin >> a >> b;
        arr.emplace_back(a, b);
    }

    for(i = 0; i < n; i++) {
        for(j = i + 1; j < n; j++) {
            for(k = j + 1; k < n; k++) {
                c = abs(arr[i].x*arr[j].y + arr[j].x*arr[k].y + arr[k].x*arr[i].y - arr[i].y*arr[j].x - arr[j].y*arr[k].x - arr[k].y*arr[i].x) / 2.0;
                if(M < c) M = c;
            }
        }
    }

    cout << fixed << setprecision(3) << M;

    return 0;
}