#include <iostream>
#include <string>
#include <vector>
using namespace std;

vector<int> arr, ans;
string str;
int n;

int main() {

    int i, j, k, c;

    cin >> n;
    for(i = 0; i < n; i++) {
        cin >> c;
        arr.push_back(c);
    }

    cin.ignore();
    getline(cin, str);
    int x = 0, len = str.length();
    for(i = 0; i < len; i++) {
        if(str[i] < '0' || str[i] > '9') {
            if(x > 0) arr.push_back(x);
            x = 0;
            continue;
        }
        x *= 10;
        x += str[i] - '0';
    }
    if(x > 0) arr.push_back(x);

    while(cin >> c) {
        if(c == -1) break;
        arr.push_back(c);
    }

    len = arr.size();
    //cout << len << "\n";
    cout << '[';
    for(i = len - 1; i >= 0; i -= 2) {
        //cout << arr[i];
        //cout << ", ";
        ans.push_back(arr[i]);
    }
    //cout << "\n" << i << "\n";
    for(i = (i + 5) % 2; i < len; i += 2) {
        //cout << arr[i];
        //if(i < len - 2) cout << ", ";
        ans.push_back(arr[i]);
    }

    len = ans.size();
    for(i = 0; i < len; i++) {
        cout << ans[i];
        if(i != len - 1) cout << ", ";
    }
    cout << ']';

    return 0;
}
//09:51:30