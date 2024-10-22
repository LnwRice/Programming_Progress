#include <stdio.h>

int arr[310000];
char input[2];

void merge(int start, int end) {
    //printf("s = %d %d\n", start, end);
    if(end - 1 <= start) {
        return;
    }
    int i, j, k, mid;
    int tmp[end-start+2];
    mid = (start + end) / 2;
    merge(start, mid);
    merge(mid, end);

    k = 0;
    for(i = start, j = mid; i < mid && j < end; ) {
        if(arr[i] <= arr[j]) {
            //printf("tmp[%d] = %d arr[%d] = %d\n", k, tmp[k], i, arr[i]);
            tmp[k] = arr[i];
            i++;
            k++;
        }
        else {
            tmp[k] = arr[j];
            j++;
            k++;
        }
    }
    while(i < mid) {
        tmp[k] = arr[i];
        i++;
        k++;
    }
    while(j < end) {
        tmp[k] = arr[j];
        j++;
        k++;
    }

    for(i = start, j = 0; i < end; i++, j++) {
        arr[i] = tmp[j];
    }

}

int main() {

    int i, j, k, m, n, c, len = 0;
    char cmd;

    scanf("%d", &n);

    for(i = 0; i < n; i++) {
        //printf("pass");
        scanf("%s", input);
        cmd = input[0];
        if(cmd == 'P') {
            //printf("%d\n", len);
            scanf("%d", &arr[len]);
            len++;
        }
        else if(cmd == 'Q') {
            if(len == 0) {
                printf("-1\n");
            }
            else {
                merge(0, len);
                printf("%d\n", arr[len-1]);
                arr[len-1] = 0;
                len--;
            }
        }
        
    }

    


    return 0;
}