#include <iostream>
#include <map>
#include <string>
using namespace std;

map<string, string> m;
string a, b;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    int i, j, k, n;

    cin >> n;
    for(i = 0; i < n; i++) {
        cin >> a >> b;
        m[a] = b;
        m[b] = a;
    }

    cin >> n;
    for(i = 0; i < n; i++) {
        cin >> a;
        if(m[a] == "") {
            cout << "Not found\n";
            continue;
        }
        cout << m[a] << "\n";
    }

    return 0;
}
//17:39:00 - 17:40:49