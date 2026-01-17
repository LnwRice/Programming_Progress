#include <iostream>
using namespace std;

double arr[12][12], sum = 0;
int n, m, tmp[12][12];

int in_map(int x, int y) {
    if(x < 0 || x >= n || y < 0 || y >= m) return 0;
    return 1;
}

void show() {
    int i, j;
    for(i = 0; i < n; i++) {
        for(j = 0; j < m; j++) {
            cout << arr[i][j] << " ";
        }
        cout << "\n";
    }
}

void sale(int x, int y) {
    tmp[x][y] = 1;

    int i, j, k;

    for(i = -1; i <= 1; i++) {
        for(j = -1; j <= 1; j++) {
            //cout << i << " " << j << " ";
            if(i == 0 && j == 0) continue;
            if(!in_map(x + i, y + j)) continue;
            if(tmp[x + i][y + j] == 1) continue;
            arr[x+i][y+j] += arr[x][y] / 10.0;
            //show();
        }
    }
}

int main() {
    //ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    int i, j, k;

    cin >> n >> m;

    for(i = 0; i < n; i++) {
        for(j = 0; j < m; j++) {
            cin >> arr[i][j];
            arr[i][j] /= 1000.0;
        }
    }

    for(i = 0; i < n * m; i++) {
        double min_ = 2000000000;
        int mx, my;
        for(j = 0; j < n; j++) {
            for(k = 0; k < m; k++) {
                if(tmp[j][k]) continue;
                if(min_ > arr[j][k]) {
                    min_ = arr[j][k];
                    mx = j;
                    my = k;
                }
            }
        }
        sale(mx, my);
    }

    for(i = 0; i < n; i++) {
        for(j = 0; j < m; j++) {
            //cout << arr[i][j] << " ";
            sum += arr[i][j];
        }
        //cout << "\n";
    }

    //cout << sum;

    printf("%.2lf", sum * 1000);

    return 0;
}

//ถ้าเลขเท่ากัน ลำดับจะมีผล