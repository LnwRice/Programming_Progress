#include <iostream>
using namespace std;

#define MAX_INT 2000124124

int n, m, k, M = MAX_INT * -1;
int arr[2012][2012], vert[2012][2012]; 

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    int i, j, l;

    cin >> n >> m >> k;

    for(i = 1; i <= n; i++) {
        for(j = 1; j <= m; j++) {
            cin >> arr[i][j];
        }
    }

    for(i = 1; i <= n; i++) {
        for(j = 1; j <= m; j++) {
            vert[i][j] = vert[i-1][j] + arr[i][j];
        }
    }
    for(i = 2; i <= n; i++) {
        for(j = 2; j <= m; j++) {
            arr[i][j] += arr[i-1][j-1];
        }
    }

    for(i = 1; i <= n - k + 1; i++) {
        j = 1;
        int val = 0;
        for(l = 0; l < k; l++) {
            val += arr[i+k-1][j+k-1 - l] - arr[i-1 + l][j-1];
        }
        if(M < val) M = val;
        cout << val << " ";

        for(l = 1; j + l <= m - k + 1; l++) {
            val -= vert[i+k-1][j+l -1] - vert[i-1][j+l -1];
            val += arr[i+k-1][j+l +k-1] - arr[i-1][j+l -1];
            if(M < val) M = val;
            cout << val << " ";
        }
        cout << "\n";
    }

    cout << M;

    return 0;
}

//ให้แต่ละช่องเก็บค่าที่บวกลงไป k ช่อง