#include <iostream>
#include <string>
using namespace std;

int arr[5];

void rice_swap(int* a, int* b) {
    int c = *a;
    *a = *b;
    *b = c;
}

int main() {

    int i, j, k;

    for(i = 0; i < 5; i++) {
        cin >> arr[i];
    }

    if(arr[0] > arr[1]) {
        rice_swap(&arr[0], &arr[1]);
    }
    if(arr[2] > arr[3]) {
        rice_swap(&arr[2], &arr[3]);
    }
    if(arr[0] > arr[2]) {
        rice_swap(&arr[1], &arr[3]);
        arr[2] = arr[0];
    }
    arr[0] = arr[4];
    if(arr[0] > arr[1]) {
        rice_swap(&arr[0], &arr[1]);
    }
    if(arr[2] > arr[0]) {
        rice_swap(&arr[1], &arr[3]);
        arr[0] = arr[2];
    }

    if(arr[0] > arr[3]) {
        cout << arr[3];
    }
    else {
        cout << arr[0];
    }
    
    return 0;
}

// 17:04:00 - 17:17:09