#include <iostream>
#include <string>
using namespace std;

string str, tmp;
int n, m, h, k;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    cin >> str;
    cin >> m;

    int i, j, k;

    n = str.length();

    for(i = 0; i < m; i++) {
        cin >> h >> k;
        k = k % (n-1);
        tmp = str;
        tmp.erase(tmp.begin() + h);
        tmp = tmp.substr(k, (n-k)-1) + tmp.substr(0, k);
        tmp.insert(tmp.begin() + h, char(str[h]));
        str = tmp;
    }

    for(auto c : str) {
        cout << c;
    }

    return 0;
}
//15:03:30 - 15:19:45