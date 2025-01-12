#include <stdio.h>

#define MAX 1000001

int arr[MAX], tmp[MAX], size = 0;
/*/*
void upperbound(int val) {
    for(int i = 0; i < size; i++) {
        if(tmp[i] > val) {
            tmp[i] = val;
            return;
        }
    }
}
/**/
void upperbound(int val) {
    //left <= val && right > val
    int start = 0, mid, end = size;
    while(1) {
        //printf("%d %d\n", start, end);
        if((end - start <= 1 && tmp[start] <= val && tmp[end] > val) || (start == 0 && end == 0)) {
            tmp[end] = val;
            break;
        }
        mid = ((start + end) / 2);

        if(val >= tmp[mid]) {
            start = mid;
        }
        else {
            end = mid;
        }
    }
    //printf("val = %d, end = %d\n", val, end);
}


int main() {

    int i, j, k, n;
    
    scanf("%d", &n);
    scanf("%d", &arr[0]);
    tmp[0] = arr[0];
    for(i = 1; i < n; i++) {
        scanf("%d", &arr[i]);
        //printf("%d %d\n", arr[i], tmp[size-1]);
        if(arr[i] >= tmp[size]) {
            size++;
            tmp[size] = arr[i];
        }
        else {
            upperbound(arr[i]);
        }
    }

    printf("%d", n - size - 1);

    return 0;
}