#include <iostream>
#include <vector>
#include <algorithm>
#include <map>
#include <string>
using namespace std;

string str;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);

    vector<int> arr(3);

    int i, j, k;
    for(i = 0; i < 3; i++) {
        cin >> arr[i];
    }
    sort(arr.begin(), arr.end());
    cin >> str;

    map<char, int> m;
    
    m.emplace('A', arr[0]);
    m.emplace('B', arr[1]);
    m.emplace('C', arr[2]);
    
    for(i = 0; i < 3; i++) {
        cout << m[str[i]] << " ";
    }

    return 0;
}