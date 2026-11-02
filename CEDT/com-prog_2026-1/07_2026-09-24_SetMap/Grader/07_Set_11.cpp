#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

vector<vector<char>> arr(2);

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    int i = 0;
    char c;
    while(1) {
        c = getchar();
        if(c == '\n') {
            i++;
            if(i > 1) break;
            continue;
        }
        if(c == EOF) break;
        if(c >= 'A' && c <= 'Z') c = c - 'A' + 'a';
        if(c != ' ') arr[i].push_back(c);
    }
    sort(arr[0].begin(), arr[0].end());
    sort(arr[1].begin(), arr[1].end());

    if(arr[0] == arr[1]) cout << "YES";
    else cout << "NO";

    return 0;
}
//17:32:00 - 17:45:04