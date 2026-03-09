#include <iostream>
#include <vector>
#include <string>
#include <algorithm>
using namespace std;

int n, arr[32][32], tmp[32];
string str;

int main() {
    //ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    int i, j, k, a, b;

    cin >> n;
    for(i = 0; i < n; i++) {
        cin >> str;
        a = str[0] - 'A';
        b = str[1] - 'A';
        arr[a][b] += 1;
        arr[b][a] += 1;
        tmp[a]++;
        tmp[b]++;
        //cout << a << " " << b << "\n";
    }

    for(i = 0; i < 26; i++) {
        if(tmp[i] % 2 == 1) break;
    }

    if(i == 26) i = a;
    cout << char(i + 'A') << " ";
    int cur = i;
    for(i = 0; i < n; i++) {
        for(j = 0; j < 26; j++) {
            if(arr[cur][j] >= 1) {
                arr[cur][j]--;
                arr[j][cur]--;
                cout << char(j + 'A') << " ";
                cur = j;
                break;
            }
        }
    }

    return 0;
}

/*/*
6
ZD
ZO
DO
BO
CO
BC
/**/