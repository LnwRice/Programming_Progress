#include <iostream>
#include <string>
#include <vector>
#include <deque>
using namespace std;

//vector<int> ans;
deque<int> ans;
string str;

int main() {

    int i, j, k, n, x, len = 0;

    cin >> n;
    for(i = 0; i < n; i++) {
        cin >> x;
        if(len % 2 == 0) ans.push_back(x);
        else ans.push_front(x);

        len++;
    }

    getline(cin, str);
    int len_str = str.length();
    x = 0;
    for(i = 0; i < len_str; i++) {
        if(str[i] < '0' || str[i] > '9') {
            if(len % 2 == 0) ans.push_back(x);
            else ans.push_front(x);
            len++;
            continue;
        }
        x *= 10;
        x += str[i] - '0';
    }

    while(cin >> x) {
        if(x == -1) break;
        if(len % 2 == 0) ans.push_back(x);
        else ans.push_front(x);
        len++;
    }

    cout << '[';
    len = ans.size();
    for(i = 0; i < len; i++) {
        cout << ans[i];
        if(i < len - 1) cout << ", ";
    }
    cout << ']';

    return 0;
}
//12:36:00 - 12:42:44