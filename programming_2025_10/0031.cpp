#include <iostream>
#include <algorithm>
#include <vector>
using namespace std;

int arr[3];
vector<int> p;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    int i, j, k, n = 3, sum = 1;

    for(i = 0; i < n; i++) {
        cin >> arr[i];
    }
    for(i = 0; ; i++) {
        p.push_back(sum);
        sum *= 2;
        if(sum > 1000000) break;
    }

    sum = 0;
    for(i = 0; i < n; i++) {
        sum += upper_bound(p.begin(), p.end(), arr[i]) - 1 - p.begin();
    }

    cout << sum;

    return 0;
}