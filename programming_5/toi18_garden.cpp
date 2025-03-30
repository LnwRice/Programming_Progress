#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

vector<int> arr;
vector<int> ans, ans2, tmp;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);

    int i, j, k, n, q, len = 0, len2 = 0;
    cin >> n >> q;
    arr.resize(n);
    ans.resize(n);
    ans2.resize(n);
    for(i = 0; i < n; i++) {
        cin >> arr[i];
    }
    for(i = 0; i < n; i++) {
        if(tmp.empty() || tmp[len-1] < arr[i]) {
            tmp.push_back(arr[i]);
            len++;
            ans[i] = len;
        }
        else {
            auto it = upper_bound(tmp.begin(), tmp.end(), arr[i]);
            *it = arr[i];
            ans[i] = it-tmp.begin();
        }
    }
    tmp.clear();
    for(i = n-1; i >= 0; i--) {
        if(tmp.empty() || tmp[len2-1] < arr[i]) {
            tmp.push_back(arr[i]);
            len2++;
            ans2[i] = len2;
        }
        else {
            auto it = upper_bound(tmp.begin(), tmp.end(), arr[i]);
            *it = arr[i];
            ans2[i] = it-tmp.begin();
        }

    }
    /*/*
    for(auto num : ans) cout << num << " ";
    cout << endl;
    for(auto num : ans2) cout << num << " ";
    cout << endl;
    /**/

    int x;
    for(i = 0; i < q; i++) {
        //cout << i << " " << endl;
        cin >> x;
        cout << max(0, min(ans[x], ans2[x]) - 1) << endl;
    }


    return 0;
}