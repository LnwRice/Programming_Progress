#include <iostream>
#include <algorithm>
using namespace std;

int arr[124], tmp[124], rev[124], len = 0, len2 = 0;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    int i, j, k, n, M = -1;

    cin >> n;
    for(i = 0; i < n; i++) {
        cin >> arr[i];
        if(M < arr[i]) {
            M = arr[i];
            tmp[len] = i;
            len++;
        }
    }

    int r = -1;
    for(i = n-1; i >= 0; i--) {
        if(i == tmp[len-1]) break;
        if(r < arr[i]) {
            //cout << arr[i] << " ";
            r = arr[i];
            rev[len2] = i;
            len2++;
        }
    }
    
    for(i = len, j = len2 - 1; j >= 0; j--) {
        tmp[len] = rev[j];
        len++;
    }

    //for(i = 0; i < len; i++) cout << tmp[i] << " ";
    //return 0;

    int sum = 0;
    //cout << len << "\n";
    for(i = 0; i < len - 1; i++) {
        int cur = tmp[i], next = tmp[i+1];
        int m = min(arr[cur], arr[next]);
        //cout << "\n" << arr[cur] << " " << arr[next] << "\n";
        for(j = cur + 1; j < next; j++) {
            //cout << arr[j] << " " << m << "\n";
            //cout << arr[j] << " ";
            if(m - arr[j] < 0) continue;
            sum += m - arr[j];
        }
    }

    /*/*
    cout << len << "\n";
    for(i = 1; i < len2; i++) {
        int cur = rev[i], prev = rev[i+1];
        int m = min(arr[cur], arr[prev]);
        cout << arr[cur] << " " << arr[prev] << "\n";
        for(j = prev + 1; j < cur - 1; j++) {
            sum += arr[j] - m;
        }
    }
    /**/

    cout << sum;

    return 0;
}

/*/*
14
1 4 2 5 1 1 4 2 3 1 6 4 5 1
0 1 * 3 * * * * * *   *
                    10  12 13
/**/