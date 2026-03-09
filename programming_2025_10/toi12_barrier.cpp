#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int n, w, sum = 0, c, M = 0, len = 0, ml = 2000124124;
vector<int> arr;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    int i, j, k;

    cin >> n >> w;
    arr.resize(n);

    for(i = 0; i < n; i++) {
        cin >> arr[i];
        sum += arr[i];
        len++;

        if(len > w) {
            while(len > w || arr[i - len + 1] < 0 || sum < 0) {
                if(len == 0) break;
                sum -= arr[i - len + 1];
                len--;
            }
        }
        if(sum <= 0) {
            sum = 0;
            len = 0;
        }
        if(sum - arr[i] <= 0) {
            sum = arr[i];
            len = 1;
        }

        if(M < sum || (M == sum && ml > len)) {
            M = sum;
            ml = len;
        }
    }

    if(M == 0) {
        cout << "0\n0";
        return 0;
    }

    cout << M << "\n" << ml;

    return 0;
}

/*/*

4 3
5 -4 5 1

5 3
3 -1 1 -4 5

4 3 
5 1 -5 6

5 4
6 3 -10 8 8

/**/