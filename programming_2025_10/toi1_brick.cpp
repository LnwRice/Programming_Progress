#include <iostream>
#include <string>
using namespace std;

string str[21];
int arr[21];

int main() {
    //ios::sync_with_stdio(false);

    int i, j, k, n, m;

    cin >> n >> m;

    for(i = 0; i < n; i++) cin >> str[i];
    for(i = 0; i < m; i++) cin >> arr[i];

    for(i = 0; i < m; i++) {
        for(j = 0; j < n; j++) {
            if(str[j][i] == 'O') break;
        }

        int c = arr[i];
        for(j -= 1; j >= 0 && c > 0; j--, c--) {
            str[j][i] = '#';
        }
    }

    for(i = 0; i < n; i++) cout << str[i] << "\n";

    return 0;
}