#include <iostream>
using namespace std;

int arr[1224], m = 2000123123, m_ind = -1;
int tmp[1224], ind[1224];

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    int i, j, k, n;

    cin >> n;
    for(i = 0; i < n; i++) {
        cin >> arr[i];
        if(m > arr[i]) {
            m = arr[i];
            m_ind = i;
        }
    }

    int prev = -1;
    ind[0] = m_ind;
    for(i = m_ind, j = 0, k = 0; j < n; i++, j++) {
        i %= n;
        if(arr[i] < prev) {
            k++;
            ind[k] = i;
        }
        tmp[k] += arr[i];

        prev = arr[i];
    }

    int M = tmp[0];
    for(i = 1; i < k; i++) {
        int a = tmp[i-1] + tmp[i] - arr[ind[i]];
        if(M < a) {
            M = a;
        }
    }

    cout << M;

    return 0;
}