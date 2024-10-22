#include <stdio.h>

int arr[100];

int i, j, k, n, m;

int c = 0;

void run(int index) {
    int i, j;
    if(index == 90) {
        c++;
        return;
    }
    for(i = 0; i < k; i++) {
        arr[index] = i;
        if(arr[index] == 0 && arr[index-1] == 0) {
            continue;
        }
        run(index+1);
    }
    return;
}

int main() {

    scanf("%d %d", &n, &k);

    arr[90-n] = 1;

    run(90-n+1);

    c *= k-1;

    printf("%d", c);


    return 0;
}