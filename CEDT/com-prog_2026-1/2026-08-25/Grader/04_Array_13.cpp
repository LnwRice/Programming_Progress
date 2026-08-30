#include <iostream>
using namespace std;

int arr[123300];

int main() {

    int n, i;

    cin >> n;

    for(i = 0; i < n; i++) {
        cin >> arr[i];
    }

    int c = 0;
    for(i = 1; i < n - 1; i++) {
        if(arr[i] > arr[i-1] && arr[i] > arr[i+1]) {
            c++;
        }
    }

    cout << c;

    return 0;
}

//13:29:00 - 13:32:03