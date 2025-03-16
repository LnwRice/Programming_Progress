#include <stdio.h>
#include <stdlib.h>

#define MAX 100012

int pair[MAX], tmp[MAX], count[MAX], ans = 0, n;

int find_min(int a, int b) {
    if(a < b) return a;
    return b;
}
int find_max(int a, int b) {
    if(a > b) return a;
    return b;
}

void show() {
    for(int i = 1; i <= n; i++) {
        printf("%d ", pair[i]);
    }
    printf("\n");
}

void merge(int start, int end) {
    int i, j, k, l, c = 0, mid = (start + end) / 2;
    if(mid <= start) {
        return;
    }
    merge(start, mid);
    merge(mid, end);

	//printf("%d %d\n", start, end);
    for(i = start, j = mid, k = start; i < mid && j < end; k++) {
    	//printf("k = %d, ", k);
        if(pair[i] <= pair[j]) {
            tmp[k] = pair[i];
            ans += c * tmp[k];
            i++;
        }
        else {
            tmp[k] = pair[j];
            ans += (j - k) * tmp[k];
            c++;
            j++;
        }
        
        //printf("%d %d %d\n", i - 1, j - 1, ans);
    }
    while(i < mid) {
        tmp[k] = pair[i];
        ans += c * tmp[k];
        i++;
        k++;
    }
    while(j < end) {
        tmp[k] = pair[j];
        ans += (j - k) * tmp[k];
        c++;
        j++;
        k++;
    }

    for(i = start; i < end; i++) {
        pair[i] = tmp[i];
    }

    //show();
    //printf("%d\n", ans);
}

int main() {

    int i, j, k, m, a, b;

    scanf("%d", &n);
    for(i = 0; i < n; i++) {
        scanf("%d %d", &a, &b);
        pair[b] = a;
    }

    //printf("%d\n", ans);
    merge(1, n+1);
    printf("%d", ans);

    return 0;
}

/*/*
6
2 1 7 6 9 3 18 4 3 2 5 5
/**/
