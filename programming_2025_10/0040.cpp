#include <iostream>
#include <string>
using namespace std;

string num;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    int i, j, k, n, c;

    cin >> n;

    for(i = 0; i < n; i++) {
        cin.ignore();
        cin >> num;
        if((num[num.length() - 1] - '0') % 2 == 1 || num == "2") {
            cout << "T\n";
        }
        else {
            cout << "F\n";
        }
    }

    return 0;
}