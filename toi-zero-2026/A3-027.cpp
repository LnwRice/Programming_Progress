#include <iostream>
using namespace std;

char str[1024][1024], c;
int n, m;

int in_map(int x, int y) {
    if(x < 0 || x >= n || y < 0 || y >= m) return 0;
    return 1;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    int i, j, k;

    cin >> n >> m;
    for(i = 0; i < n; i++) {
        for(j = 0; j < m; j++) {
            cin.ignore();
            cin >> str[i][j];
        }
    }

    for(i = n-1; i >= 0; i--) {
        for(j = m-1; j >= 0; j--) {
            if(str[i][j] == '*' && in_map(i + 1, j)) {
                str[i+1][j] = '*';
            }
        }
    }

    for(i = 0; i < n; i++) {
        for(j = 0; j < m; j++) {
            cout << str[i][j] << " ";
        }
        cout << "\n";
    }

    return 0;
}
/*/*
4 5
* - * - *
- * - * -
* - * - *
- * - * -

5 5
- - * - -
- * * * -
* - - - *
- - * - -
- - - - -

7 4
- * * *
- - - -
- - - *
* * * -
- * * -
* - - -
- - - *
/**/