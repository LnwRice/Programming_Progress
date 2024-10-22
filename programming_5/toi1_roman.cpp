#include <stdio.h>

int arr[6];

int main() {

    int n, i, j, k, c;

    scanf("%d", &n);
    for(i = 1; i <= n; i++) {
        arr[4] += i/100;
        c = i % 10;
        if(c == 4) {
            arr[0]++;
            arr[1]++;
        }
        else if(c == 9) {
            arr[0]++;
            arr[2]++;
        }
        else {
            if(c >= 5) {
                c -= 5;
                arr[1]++;
            }
            arr[0] += c;
        }
        c = (i / 10) % 10;
        if(c == 4) {
            arr[2]++;
            arr[3]++;
        }
        else if(c == 9) {
            arr[2]++;
            arr[4]++;
        }
        else {
            if(c >= 5) {
                c -= 5;
                arr[3]++;
            }
            arr[2] += c;
        }
    }
    for(i = 0; i < 5; i++) {
        printf("%d ", arr[i]);
    }

    return 0;
}