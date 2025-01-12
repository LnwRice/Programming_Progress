#include <stdio.h>

int arr[4];

int main() {

    int i, j, k, n;

    scanf("%d", &n);

    arr[3] += n / 15;
    n %= 15;

    if(n > 10 && n < 15) {
        n = 0;
        arr[3] += 1;
    }

    arr[2] += n / 5;
    n %= 5;

    if(n == 4) {
        n = 0;
        arr[2] += 1;
    }
    
    arr[1] += n / 2;
    n %= 2;
    arr[0] += n;

    printf("%d", arr[3]*3000 + arr[2]*1500 + arr[1]*800 + arr[0]*500);

    return 0;
}