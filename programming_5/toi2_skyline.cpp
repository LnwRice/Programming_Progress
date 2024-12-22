#include <stdio.h>

struct sky {
    int start;
    int high;
    int end;
};

struct sky arr[3001], tmp[3001];

void merge(int start, int end) {
    int i, j, k, mid = (start + end) / 2;
    if(mid <= start) {
        return;
    }
    merge(start, mid);
    merge(mid, end);

    for(i = start, j = mid, k = start; i < mid && j < end; k++) {
        if(arr[i].end == arr[j].end) {
            if(arr[i].start == arr[j].start) {
                if(arr[i].high >= arr[j].high) {
                    tmp[k] = arr[i];
                    i++;
                }
                else {
                    tmp[k] = arr[j];
                    j++;
                }
            }
            else if(arr[i].start < arr[j].start) {
                tmp[k] = arr[i];
                i++;
            }
            else {
                tmp[k] = arr[j];
                j++;
            }
        }
        else if(arr[i].end < arr[j].end) {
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
        arr[i] = tmp[i];
    }
}

int ans[10001];

int main() {

    int i, j, k, n, index = 2, c;

    scanf("%d", &n);

    for(i = 0; i < n; i++) {
        scanf("%d %d %d", &arr[i].start, &arr[i].high, &arr[i].end);
    }

    merge(0, n);

    for(i = 0; i < n; i++) {
        printf("%d %d %d\n", arr[i].start, arr[i].high, arr[i].end);
    }

    ans[0] = arr[0].start;
    ans[1] = arr[0].high;
    ans[2] = arr[0].end;

    for(i = 1; i < n; i++) {
        if(arr[i].start > ans[index]) {
            ans[index+1] = 0;
            ans[index+2] = arr[i].start;
            ans[index+3] = arr[i].high;
            ans[index+4] = arr[i].end;
            index += 4;
        }
        else if(arr[i].start == ans[index]) {
            ans[index+1] = arr[i].high;
            ans[index+2] = arr[i].end;
            index += 2;
        }
        else if(arr[i].start < ans[index]) {
            if(arr[i].high > ans[index-1]) {
                if(arr[i].end >= ans[index]) {
                    ans[index] = arr[i].start;
                    ans[index+1] = arr[i].high;
                    ans[index+2] = arr[i].end;
                    index += 2;
                }
                else {
                    ans[index+3] = ans[index-1];
                    ans[index+4] = ans[index];

                    ans[index] = arr[i].start;
                    ans[index+1] = arr[i].high;
                    ans[index+2] = arr[i].end;
                    index += 4;
                }
            }
            else if(arr[i].end > ans[index]) {
                ans[index+1] = arr[i].high;
                ans[index+2] = arr[i].end;
                index += 2;
            }
        }
    }

    for(i = 0; i <= index; i++) {
        printf("%d ", ans[i]);
    }
    printf("0");

    return 0;
}