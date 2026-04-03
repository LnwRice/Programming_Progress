#include <iostream>
using namespace std;

#define MAX_INT 2048000124

int n;
int arr[108][108];

void show() {
    int i, j;
    for(i = 1; i <= n; i++) {
        for(j = 1; j <= n; j++) {
            cout << arr[i][j] << " ";
        }
        cout << "\n";
    }
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    int i, j, k;

    cin >> n;
    for(i = 1; i <= n; i++) {
        for(j = 1; j <= n; j++) {
            cin >> arr[i][j];
            arr[i][j] += arr[i][j-1];
        }
    }

    for(j = 1; j <= n; j++) {
        for(i = 2; i <= n; i++) {
            arr[i][j] += arr[i-1][j];
        }
    }

    //show();

    int h, w, M = MAX_INT * -1, sum, c = 0;
    for(i = 1; i <= n; i++) {
        for(j = 1; j <= n; j++) {
            for(h = 0; i + h <= n; h++) {
                for(w = 0; j + w <= n; w++) {
                    //c++;
                    //if(w == 0 && h == 0) continue;
                    sum = arr[i + h][j + w] - arr[i - 1][j + w] - arr[i + h][j - 1] + arr[i - 1][j - 1];
                    //cout << sum << " ";
                    if(M < sum) M = sum;
                }
                //cout << "\n";
            }
        }
    }

    //cout << c << "\n";

    cout << M;

    return 0;
}