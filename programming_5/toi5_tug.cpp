#include <stdio.h>
#include <stdlib.h>

int teamA[3000], teamB[3000], tmp[3000];

void merge(int* arr, int start, int end) {
    int i, j, k, mid = (start + end) / 2;
    if(mid <= start) return;
    merge(arr, start, mid);
    merge(arr, mid, end);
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
        k++;
        j++;
    }
    for(i = start; i < end; i++) {
        arr[i] = tmp[i];
    }
}

void swap(int* a, int* b) {
    int c = *a;
    *a = *b;
    *b = c;
}

int main() {

    int i, j, k, n, ans = 0;

    scanf("%d", &n);

    for(i = 0; i < n; i++) {
        scanf("%d", &teamA[i]);
    }
    for(i = 0; i < n; i++) {
        scanf("%d", &teamB[i]);
    }

    merge(teamA, 0, n);
    merge(teamB, 0, n);
    /*/*
    for(i = 0; i < n; i++) {
        printf("%d %d\n", teamA[i], teamB[i]);
    }
    /**/
    for(i = 0; i < n; i++) {
        if(teamA[i] == teamB[i]) {
            for(j = i + 1, k = i + 1; teamA[i] == teamA[j] || teamB[i] == teamB[k]; ) {
                if(teamA[i] == teamA[j]) {
                    j++;
                }
                if(teamB[i] == teamB[k]) {
                    k++;
                }
            }
            if(teamA[j] - teamB[i] < teamB[k] - teamA[i]) {
                swap(&teamA[j], &teamA[i]);
            }
            else {
                swap(&teamB[k], &teamB[i]);
            }
        }
        ans += abs(teamA[i] - teamB[i]);
    }

    printf("%d", ans);

    return 0;
}