#include <iostream>
using namespace std;

int tmp[124], arr[12][12], sumx[12], sumy[12];

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    int i, j, k, n;

    cin >> n;
    for(i = 0; i < n; i++) {
        for(j = 0; j < n; j++) {
            cin >> arr[i][j];

            if(arr[i][j] > n*n || tmp[arr[i][j]] > 0) {
                cout << "No";
                return 0;
            }

            tmp[arr[i][j]]++;
        }
    }

    for(i = 0; i < n; i++) {
        for(j = 0; j < n; j++) {
            sumx[i] += arr[i][j];
            sumy[j] += arr[j][i];
        }
    }

    int sum = 0;
    for(i = 0; i < n; i++) {
        sum += arr[i][i];
    }

    for(i = 0; i < n; i++) {
        //cout << i << ": " << sumx[i] << " " << sumy[i] << "\n";
        if(sumx[i] != sum || sumy[i] != sum) {
            cout << "No";
            return 0;
        }
    }

    cout << "Yes";

    return 0;
}