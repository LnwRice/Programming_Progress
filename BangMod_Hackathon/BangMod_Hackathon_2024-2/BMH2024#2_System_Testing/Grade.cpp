#include <stdio.h>

int arr[10];

int main() {

    int i, j, k, n, m, c;
    scanf("%d", &n);

    for(i = 0; i < n; i++) {
        scanf("%d", &c);
        if(c < 50) {
            arr[4]++;
        }
        else if(c < 60) {
            arr[3]++;
        }
        else if(c < 70) {
            arr[2]++;
        }
        else if(c < 80) {
            arr[1]++;
        }
        else {
            arr[0]++;
        }
    }

    for(i = 0; i < 5; i++) {
        printf("%d\n", arr[i]);
    }

    return 0;
}