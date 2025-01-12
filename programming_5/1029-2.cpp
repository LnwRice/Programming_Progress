#include <stdio.h>

int arr[240000], tmp[240000], mag[240000];

void merge(int start, int end) {
    int i, j, k, mid = (start + end) / 2;
    if(mid <= start) {
        return;
    }
    merge(start, mid);
    merge(mid, end);

    for(i = start, j = mid, k = start; i < mid && j < end; k++) {
        if(arr[i] < arr[j]) {
            tmp[k] = arr[i];
            i++;
        }
        else {
            tmp[k] = arr[j];
            j++;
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

    for(i = start; i < end; i++) {
        arr[i]= tmp[i];
    }
}

int main() {

    int i, j, k, n, m, q, ques, start, mid, end, c, count = 1;
    scanf("%d %d %d", &n, &m, &q);

    for(i = 0; i < m * 2; i += 2) {
        scanf("%d %d", &arr[i], &arr[i+1]);
        arr[i+1] += arr[i];
    }

    merge(0, m*2);

    for(i = 1, c = 0; i <= m * 2; i++) {
        if(arr[i] != arr[i-1] && count % 2 != 0) {
            mag[c] = arr[i-1];
            c++;
            count = 1;
        }
        else {
            count++;
        }
    }
    /*/*
    for(i = 0; i < c; i++) {
        printf("%d\n", mag[i]);
    }
    /**/
    for(i = 0; i < q; i++) {
        scanf("%d", &ques);
        //printf("%d %d", ques, mag[0]);
        if(ques < mag[0]) {
            printf("%d\n", mag[0] - 1);
            continue;
        }
        if(ques >= mag[(c) - 1]) {
            printf("%d\n", (n - mag[(c) - 1]) + 1);
            continue;
        }
        for(start = 0, end = c; ; ) {
            mid = (start + end) / 2;
            if(mid <= start || end - start == 1) {
                break;
            }
            if(ques < mag[mid]) {
                end = mid;
            }
            else {
                start = mid;
            }
        }
        printf("%d\n", mag[end] - mag[start]);
    }

    return 0;
}
// > q   ช่วง ระหว่าง 2 เลข
// <= q