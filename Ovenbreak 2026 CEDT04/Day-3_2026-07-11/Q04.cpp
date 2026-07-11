#include <iostream>
#include <cmath>
using namespace std;

int arr[2400], tmp[2400], c;
int inp[2400];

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
            k++;
            i++;
        }
        else {
            tmp[k] = arr[j];
            k++;
            j++;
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

void show(int* a, int n) {
    for(int i = 0; i < n; i++) {
        cout << a[i] << " ";
    }
    cout << "\n";
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    int i, j, k, n;

    cin >> n;

    for(i = 0; i < n; i++) {
        cin >> inp[i];
        arr[i] = inp[i];
    }

    merge(0, n);

    /*/*
    for(i = 0; i < n; i++) {
        cout << arr[i] << " ";
    }
    /**/

    /*/*
    for(i = 0; i < n; i++) {
        tmp[inp[i]] = i;
    }
    /**/

    for(i = 0; i < n; i++) {
        // arr = sorted_inp
        if(arr[i] != inp[i]) {
            //swap(inp[i], inp[tmp[inp[i]]]);
            for(j = 0; j < n; j++) {
                if(inp[j] == arr[i]) break;
            }

            swap(inp[i], inp[j]);
            c++;

            //show(inp, n);
        }
    }

    cout << c;

    return 0;
}