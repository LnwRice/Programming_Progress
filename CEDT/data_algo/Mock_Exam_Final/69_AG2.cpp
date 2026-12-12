#include <iostream>
using namespace std;

int n = 2;
int tmp[5][124], c;

void run(int x, int y) {
    if(x > 3 || y > n) {
        for(int i = 1; i <= 3; i++) {
            for(int j = 1; j <= n; j++) {
                cout << tmp[i][j] << " ";
            }
            cout << "\n";
        }
        cout << "\n";
        return;
    }
    if(x == 3 && y == n) {
        c++;
        return;
    }

    for(int i = 1; i <= 3; i++) {
        for(int j = 1; j <= n; j++) {
            if(tmp[i][j] == 0) {
                tmp[i][j] = 1;

                if(tmp[i + 1][j] = 0) {
                    tmp[i + 1][j] = 1;
                    run(i + 1, j);
                    tmp[i + 1][j] = 0;
                } 
                if(tmp[i][j + 1] == 0) {
                    tmp[i][j + 1] = 1;
                    run(i, j + 1);
                    tmp[i][j + 1] = 0;
                }
                tmp[i][j] = 0;
            }
        }
    }    
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    run(1, 1);

    cout << c;

    return 0;
}