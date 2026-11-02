#include <iostream>
#include <cmath>
using namespace std;

double arr[33][33];

double find_sum(int x, int y) {
    double sum = 0;
    for(int i = 0; i < 3; i++) {
        for(int j = 0; j < 3; j++) {
            sum += arr[x+i][y+j];
        }
    }
    return sum;
}

int main() {

    int i, j, k, n, m;

    cin >> n >> m;

    for(i = 0; i < n; i++) {
        for(j = 0; j < m; j++) {
            cin >> arr[i][j];
        }
    }

    int r, c;
    double sum = 0;

    for(r = 0; r < n - 2; r++) {
        sum = find_sum(r, 0);
        cout << round(( sum / 9.0 )*100)/100.0 << " ";
        for(c = 1; c < m - 2; c++) {
            for(i = 0; i < 3; i++) sum -= arr[r+i][c-1];
            for(i = 0; i < 3; i++) sum += arr[r+i][c+2];
            cout << round(( sum / 9.0 )*100)/100.0 << " ";
        }
        cout << "\n";
    }


    return 0;
}

// 13:35:00 - 13:42:43