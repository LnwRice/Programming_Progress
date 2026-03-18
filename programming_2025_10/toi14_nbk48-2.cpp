#include <iostream>
#include <algorithm>
using namespace std;

struct Q {
    int val;
    int index;

    bool operator< (const Q& a) const {
        return val <= a.val;
    }
};

int n, q;
int tmp[100012], arr[100012];
Q v[100012];

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    int i, j, k, c;

    cin >> n >> q;
    for(i = 1; i <= n; i++) {
        cin >> arr[i];
        arr[i] += arr[i-1];
    }

    for(i = 0; i < q; i++) {
        cin >> c;
        v[i] = {c, i};
    }
    sort(v, v + q);

    for(i = n, j = q-1; i >= 0; i--) {
        //cout << arr[i] << " " << v[j].val << "\n";
        while(v[j].val >= arr[i] && j >= 0) {
            tmp[v[j].index] = i;
            j--;
        }
        if(j < 0) {
            break;
        }
    }

    for(i = 0; i < q; i++) {
        cout << tmp[i] << "\n";
    }

    return 0;
}