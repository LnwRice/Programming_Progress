#include <iostream>
#include <string>
#include <vector>
#include <algorithm>
#include <map>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);

    vector<int> arr(4);

    int i, j, k;
    for(i = 0; i < 3; i++) {
        cin >> arr[i];
    }
    sort(&arr[0], &arr[3]);

    map<char, int> m;
    m['A'] = arr[0];
    m['B'] = arr[1];
    m['C'] = arr[2];

    string str;
    cin >> str;
    cout << m[str[0]] << " " << m[str[1]] << " " << m[str[2]];

    return 0;
}