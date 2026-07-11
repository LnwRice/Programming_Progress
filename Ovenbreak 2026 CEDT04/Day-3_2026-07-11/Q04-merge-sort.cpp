#include <iostream>
#include <cmath>
using namespace std;

int arr[2400], tmp[2400], c;

void merge(int start, int end) {
    //cout << start << " " << end << "\n";
    int mid = ((start + end) / 2);
    if(start >= mid) return;

    merge(start, mid);
    merge(mid, end);

    int i, j, k;

    for(i = start, j = mid, k = start; i < mid && j < end; ) {
        if(arr[i] <= arr[j]) {
            tmp[k] = arr[i];
            //cout << i << " " << j << "\n";
            k++;
            i++;

            //c += (j - i);
            //c++;
        }
        else {
            tmp[k] = arr[j];
            cout << i << " " << j << "\n";
            k++;
            j++;

            c += abs(j - k);
        }
    }

    for( ; i < mid && k < end; i++, k++) {
        tmp[k] = arr[i];
    }
    for( ; j < end && k < end; j++, k++) {
        tmp[k] = arr[j];
    }

    for(k = start; k < end; k++) {
        arr[k] = tmp[k];
    }
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    int i, j, k, n;

    cin >> n;

    for(i = 0; i < n; i++) {
        cin >> arr[i];
    }

    merge(0, n);

    /*/*
    for(i = 0; i < n; i++) {
        cout << arr[i] << " ";
    }
    /**/

    cout << c;

    return 0;
}