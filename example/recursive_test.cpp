#include <stdio.h>
#include <math.h>

int arr[20];
int tmp[20];

#define n 3

void run(int index) {
    int i, j, k;
    if(index > 0 && abs(arr[index] - arr[index-1]) > 2) {
        tmp[arr[index]]--;
        return;
    }
    if(index == n) {
        for(i = 0; i < n; i++) {
            printf("%d", arr[i]);
        }
        printf("\n");
        tmp[arr[index]]--;
        return;
    }
    for(i = 0; i < 10; i++) {
        arr[index] = i;
        tmp[arr[index]]++;
        run(index + 1);
    }
    
}

int main() {

    int i, j, k;

    run(0);

    return 0;
}