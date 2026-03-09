#include <iostream>
#include <vector>
#include <algorithm>
#include <queue>
using namespace std;

int n, w, sum = 0, c, M = 0, len = 0, ml = 2000124124;
vector<int> arr;
queue<int> q;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    int i, j, k;

    cin >> n >> w;
    arr.resize(n+1);

    arr[0] = 0;
    for(i = 1; i <= n; i++) {
        cin >> arr[i];
        arr[i] += arr[i-1];
    }

    for(i = 0; i <= n; i++) {
        cout << arr[i] << " ";
    }
    cout << "\n\n";

    for(i = 1; i <= n; i++) {
        len++;
        sum = arr[i] - arr[i - len];
        cout << i << " " << i - len << ": " << sum << "\n";
        if(arr[i] < 0) {
            q.push(i);
        }

        if(len > w) {
            cout << "*";
            sum = arr[i] - arr[i - w];
            len--;
            while(!q.empty() && q.front() < i - len + 1) q.pop();
            while(!q.empty()) {
                if(len == 0) break;
                if(arr[q.front()] - arr[i-len] < 0) {
                    len = i - q.front();
                    sum = arr[i] - arr[i - len];
                    q.pop();
                }
            }
        }

        if(sum <= 0) {
            sum = 0;
            len = 0;
        }
        //cout << sum << " ";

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