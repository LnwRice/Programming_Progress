#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

vector<int> arr, ans;

int main() {

    int c = 0, n = 0;;

    while(cin >> c) {
        if(c == -1) break;
        arr.push_back(c);
        n++;
    }

    sort(arr.begin(), arr.end());
    
    int len = 1;
    ans.push_back(arr[0]);
    for(int i = 1; i < n; i++) {
        if(arr[i] != arr[i-1]) {
            ans.push_back(arr[i]);
            len++;
        }
    }

    cout << len << "\n";
    
    for(int i = 0; i < len && i < 10; i++) {
        cout << ans[i] << " ";
    }

    return 0;
}
//15:29:30 - 15:33:53