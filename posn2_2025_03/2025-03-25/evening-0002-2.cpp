#include <iostream>
#include <vector>
#include <algorithm>
#include <string>
using namespace std;

#define INT long long
#define MAX_INT 2000000024
vector<INT> arr;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);

    int i, j, k, n, left = 0, mid = 0;
    INT M = -MAX_INT, c, sum_mid = 0;

    cin >> n;
    arr.resize(2*n);
    for(i = 0; i < n; i++) {
        cin >> arr[i];
    }

    for( ; i < n * 2; i++) arr[i] = arr[i-n];

    M = 0;
    c = 0;
    for(i = 0; i < 2*n; i++) {
        //cout << i << " " << arr[i] << " " << left << " " << mid << " " << sum_mid << " " << endl;
        if(i - left >= n) {
            c -= arr[left];
            if(mid != -1) {
                sum_mid -= arr[left];
            }
            left++;
            if(mid != -1) {
                if(sum_mid <= 0) {
                    c -= sum_mid;
                    left = mid + 1;
                    mid = -1;
                    sum_mid = 0;
                }
            }
        }
        //cout << i << " " << arr[i] << " " << left << " " << mid << " " << sum_mid << " " << endl;
        if(c < 0) {
            left = i;
            mid = -1;
            sum_mid = 0;
            c = 0;
        }
        c += arr[i];
        if(mid == -1) {
            if(arr[i] > 0) {
                mid = i;
                sum_mid = arr[mid];
            }            
        } 
        else {
            if(arr[mid] < 0) {
                if(i - mid == 1 && arr[i] < 0) {
                    mid = i;
                    sum_mid += arr[mid];
                }
            } 
            else {
                mid = i;
                sum_mid += arr[mid];
            }
        }
        //cout << c << endl;
        if(M < c) {
            M = c;
        }
    }

    cout << M;


    return 0;
}