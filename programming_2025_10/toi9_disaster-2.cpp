#include <iostream>
#include <vector>
#include <string>
#include <algorithm>
using namespace std;

int n, arr[32][32], tmp[32], len = 1, done;
string str;

void run(int index) {
    if(done) return;

    int i;
    if(index == n) {
        for(i = 0; i < len; i++) {
            cout << str[i] << " ";
        }
        done = 1;
        return;
    }

    for(i = 0; i < 26; i++) {
        int cur = str[len-1] - 'A';
        if(arr[i][cur] != 1) continue;
        arr[i][cur]--;
        arr[cur][i]--;
        str += char(i + 'A');
        len++;
        run(index+1);
        arr[i][cur]++;
        arr[cur][i]++;
        len--;
        str.resize(len);
    }
}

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
    
    str = "";
    str += char(i + 'A');

    run(0);

    return 0;
}