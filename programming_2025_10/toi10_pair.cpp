#include <iostream>
#include <string>
using namespace std;

int n, tmp[1024][1024], dir[3][2] = {{-1, 0}, {0, -1}};
char str[1024], rev[1024];

int is_same_char(char a, char b) {
    if(a == b) return 1;
    return 0;
}

void show_tmp() {
    int i, j;
    for(i = 1; i <= n; i++) {
        for(j = 1; j <= n; j++) {
            cout << tmp[i][j] << " ";
        }
        cout << "\n";
    }
    cout << "\n";
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    int i, j, k;
    char c;

    cin >> n;
    for(i = 1; i <= n; i++) {
        cin.ignore();
        cin >> str[i];
    }
    for(i = 1, j = n; i <= n; i++, j--) {
        rev[i] = str[j];
    }

    int M = 0;
    for(i = 1; i < n; i++) {
        for(j = 1; j <= n - i; j++) {
            if(is_same_char(rev[i], str[j])) {
                tmp[i][j] = tmp[i-1][j-1] + 1;
                if(M < tmp[i][j]) M = tmp[i][j];
                continue;
            }
            
            tmp[i][j] = max(tmp[i-1][j], tmp[i][j-1]);
            if(M < tmp[i][j]) M = tmp[i][j];
        }
    }

    show_tmp();

    cout << M;

    return 0;
}