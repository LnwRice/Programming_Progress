#include <iostream>
#include <algorithm>
#include <vector>
using namespace std;

struct Q {
    int val;
    int index;

    bool operator< (const Q& a) const {
        return val <= a.val;
    }
};

int n, q;
int arr[100012], ans[100012];
Q tmp[100012];

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    int i, j, k, c;
    
    cin >> n >> q;
    for(i = 0; i < n; i++) {
        cin >> arr[i];
    }

    for(i = 0; i < q; i++) {
        cin >> c;
        tmp[i] = {c, i};
    }
    sort(tmp, tmp + q);

    int sum = 0;
    for(i = 0, j = 0; i < n; i++) {
        sum += arr[i];
        while(tmp[j].val - sum < 0 && j < q) {
            ans[tmp[j].index] = i;
            j++;
        }
        if(j > q) break;
    }

    for(i = 0; i < q; i++) {
        cout << ans[i] << "\n";
    }

    return 0;
}