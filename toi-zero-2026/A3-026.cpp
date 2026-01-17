#include <iostream>
#include <string>
using namespace std;

string str[1024], str2[1024];

char op(char a, char b) {
    if(a == '-') {
        if(b == '-') return '-';
        if(b == '+') return '+';
        return 'x';
    } else if(b == 'x') {
        return '*';
    }
    return '+';
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    int i, j, k, n, m;

    cin >> n >> m;

    for(i = 0; i < n; i++) {
        cin >> str[i];
    }
    for(i = 0; i < n; i++) {
        cin >> str2[i];
    }

    for(i = 0; i < n; i++) {
        for(j = 0; j < m; j++) {
            str[i][j] = op(str[i][j], str2[i][j]);
            cout << str[i][j];
        }
        cout << "\n";
    }


    return 0;
}