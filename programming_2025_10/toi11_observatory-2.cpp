#include <iostream>
using namespace std;

#define debug 0
#define debug2 0
#define MAX_INT 2000124124

int n, m, k, M = MAX_INT * -1;
int arr[2012][2012], vert[2012][2012], diag[2012][2012]; 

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

    for(i = 1; i <= n - k + 1; i++) {
        for(j = 1; j <= m; j++) {
            vert[i][j] = arr[i][j];
            for(l = 1; l < k; l++) {
                vert[i][j] += arr[i+l][j];
            }
        }
    }
    for(i = 1; i <= n - k + 1; i++) {
        for(j = 1; j <= m - k + 1; j++) {
            diag[i][j] = arr[i][j];
            for(l = 1; l < k; l++) {
                diag[i][j] += arr[i+l][j+l];
            }
        }
    }
    for(i = 2; i <= n; i++) {
        for(j = 2; j <= m; j++) {
            arr[i][j] += arr[i-1][j-1];
        }
    }

    for(i = 1; i <= n - k + 1; i++) {
        j = 1;

        int sq = 0, val2 = 0;
        for(l = 0; l < k; l++) {
            sq += vert[i][j+l];
        }
        //cout << sq << ": ";

        int val = 0;
        for(l = k-1; l >= 0; l--) {
            val += arr[i+k-1][j+k-1 - l] - arr[i-1 + l][j-1];
            //printf("%d, %d - %d, %d: ", i+k-1, j+k-1 - l , i-1 + l, j-1);
            //cout << val << "\n";

            if(l == 1) {
                val2 = sq - val;
                if(M < val2) M = val2;
                if(debug2) cout << val2 << " ";

                //cout << sq << " ";
                sq += vert[i][j+k];
                //cout << "*" << vert[i][j+k] << "*";
                //cout << sq << " ";
            }
        }
        if(M < val) M = val;

        val2 = sq - val;
        if(M < val2) M = val2;

        if(debug) cout << val << " ";
        if(debug2) cout << sq << "->";
        if(debug2) cout << val2 << " ";

        for(l = 1; j + l <= m - k + 1; l++) {
            val -= vert[i][j+l -1];
            //cout << val << "->";
            val += diag[i][j+l];
            if(M < val) M = val;
            if(debug) cout << val << " ";

            sq -= vert[i][j+l -1];
            sq += vert[i][j+l +k];

            val2 = sq - val;
            if(j + l < m - k + 1 && M < val2) M = val2;
            if(debug2) cout << sq << "->";
            if(debug2) cout << val2 << " ";
        }
        if(debug || debug2) cout << "\n";
    }

    cout << M;

    return 0;
}

/*/*

6 7 4
-10 -10 -10 -10 -10 -10 800
-10 -1  -10 -10 -10 -10 -10
-10 -1  -1  -10 -10 -10 -4
-10 -1  -1  -1  -10 -1  -6
-10 -1  -1  -1  -2  -1  -6
-10 -10 -10 -1  -1  -1  -4

/**/
