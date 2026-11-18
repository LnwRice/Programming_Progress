#include <iostream>
#include <vector>
using namespace std;

vector<int> ans;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
    
    int i, j, k, n, a;

    cin >> n >> a;

    ans.push_back(a);
    i = 0;
    while(1) {
        if(ans[i]*2 + 1 >= n) break;
        ans.push_back(ans[i]*2 + 1);
        if(ans[i]*2 + 2 >= n) break;
        ans.push_back(ans[i]*2 + 2);
        i++;
    }

    int len = ans.size();
    cout << len << "\n";
    for(i = 0; i < len; i++) cout << ans[i] << " ";

    return 0;
}