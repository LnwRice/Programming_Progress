#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int n, m, k;
vector<int> arr(100012), tmp(100012);

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    int i, j, sum = 0;

    cin >> n >> m >> k;

    if(m <= k) {
        cout << "0";
        return 0;
    }

    for(i = 0; i < m; i++) {
        cin >> arr[i];
        if(i > 0) {
            tmp[i-1] = arr[i] - arr[i-1] - 1;
            sum += tmp[i-1];
        }
    }

    sort(tmp.begin(), tmp.begin() + m - 1);
    
    for(i = m - 2, j = 0; i >= 0 && j < k - 1; i--, j++) {
        sum -= tmp[i];
        //cout << tmp[i] << " ";
    }

    cout << sum;

    return 0;
}

/*/*

12 5 1
3 4 7 10 12

/**/