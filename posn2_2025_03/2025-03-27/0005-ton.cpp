#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

#define MAX_INT 1000000024

#define INT long long

struct RICE {
    INT cost;
    INT time;
};

vector<struct RICE> arr;

INT m = MAX_INT;
int n;

INT find_min(INT a, INT b) {
    if(a < b) {
        return a;
    }
    return b;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);

    int i, j, k;
    cin >> n;
    arr.resize(n + 1);

    for(i = 1; i <= n; i++) {
        cin >> arr[i].cost;
    }
    for(i = 1; i <= n; i++) {
        cin >> arr[i].time;
    }

    int max_t = n * 2;

    vector<vector<int>> d(n + 1, vector<int>((max_t + 1) * 2, MAX_INT));

    d[0][max_t] = 0;
    for(i = 1; i <= n; i++) {
        for(j = max_t / 2; j >= -max_t / 2; j--) {
            if(j < max_t) {
                d[i][j + max_t] = find_min(d[i][j + max_t], d[i][j + max_t + 1]);
            }

            int t = arr[i].time;
            if(t > max_t) {
                t = max_t;
            }
            d[i][j + max_t] = find_min(d[i][j + max_t], d[i - 1][j + max_t - t] + arr[i].cost);

            d[i][j + max_t] = find_min(d[i][j + max_t], d[i - 1][j + max_t + 1]);
        }
    }

    /*/*
    for(i = 0; i <= n; i++) {
        for(j = -max_t; j <= max_t; j++) {
            cout << d[i][j + max_t] << " ";
        }
        cout << endl;
    }
    /**/

    for(j = 0; j <= max_t; j++) {
        m = find_min(m, d[n][j + max_t]);
    }

    cout << m;

    return 0;
}