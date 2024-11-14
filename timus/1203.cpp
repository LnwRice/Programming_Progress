#include <stdio.h>

int arr[100001];

int main() {

    int i, j, k, n, a, b, c, M = 0, Max = 0;

    scanf("%d", &n);
    for(i = 0; i < n; i++) {
        scanf("%d %d", &a, &b);
        if(arr[a] == 0 || arr[a] > b) {
            arr[a] = b;
        }
        if(b > Max) {
            Max = b;
        }
    }

    c = 0;
    for(i = 1; i < Max; i++) {
        printf("B %d %d %d %d\n", i, arr[i], M, c);
        if(arr[i] == 0) {
            //continue;
        }
        else if(c == 0) {
            c = arr[i];
            M++;
        }
        else if(arr[i] > c) {
            M++;
            c = arr[i];
            i++;
        }
        else if(arr[i] < c) {
            c = arr[i];
        }
        printf("A %d %d %d %d\n", i, arr[i], M, c);
    }

    printf("%d", M);

    return 0;
}