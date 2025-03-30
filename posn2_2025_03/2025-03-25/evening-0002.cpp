#include <iostream>
#include <vector>
#include <algorithm>
#include <string>
using namespace std;

#define INT long long
#define MAX_INT 20000000000000024L
vector<INT> arr;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);

    int i, j, k, n, left = 0, mid = -1;
    INT M = -MAX_INT, c, sum_mid = 0;

    cin >> n;
    arr.resize(2*n);
    for(i = 0; i < n; i++) {
        cin >> arr[i];
    }

    for( ; i < n * 2; i++) arr[i] = arr[i-n];
    //for(auto num : arr) cout << num << " ";
    //cout << endl;

    M = -MAX_INT;
    c = 0;
    for(i = 0; i < 2*n; i++) {
        //for(j = left; j < i; j++) cout << arr[j] << " ";
        //cout << endl;
        //cout << i << " " << arr[i] << " " << left << " " << mid << " " << sum_mid << " " << endl;
        if(i - left >= n) {
            //cout << i - left << " " << n << endl;
            c -= arr[left];
            if(mid != -1) {
                sum_mid -= arr[left];
            }
            left += 1;
            //cout << left << endl;
            if(mid != -1 && sum_mid <= 0) {
                c -= sum_mid;
                left = mid + 1;
                sum_mid = 0;
            }
        }
        if(c < 0) {
            left = i;
            mid = -1;
            sum_mid = 0;
            c = 0;
        }
        c += arr[i];
        if(mid < left && arr[i] < 0) {
            mid = i;
            sum_mid = c;
        }
        if(mid > left && i - mid == 1 && arr[i] < 0) {
            mid++;
            sum_mid += arr[i];
        }
        //cout << c << endl;
        if(M < c) {
            M = c;
        }
    }

    cout << M;


    return 0;
}