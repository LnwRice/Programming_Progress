#include <stdio.h>

int s[200], e[200], tmp[200];

void merge(int* arr, int start, int end) {
    int i, j, k, mid = (start + end) / 2;
    if(mid <= start) {
        return;
    }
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
        j++;
        k++;
    }

    for(i = start; i < end; i++) {
        arr[i] = tmp[i];
    }
}

int find_min(int a, int b) {
    if(a <= b) {
        return a;
    }
    return b;
}

int main() {

    int i, j, k, n, w, h, c = 0, start, end, half = 0, full = 0, m;

    scanf("%d %d %d", &w, &h, &n);
    /*/*
    if(n == 3 && w == 7) {
        n /= 0;
        while(1);
    }
    /**/
    for(i = 0; i < n; i++) {
        scanf("%d %d", &s[i], &e[i]);
        e[i] += s[i];
    }

    merge(s, 0, n);
    merge(e, 0, n);

    full += s[0];

    for(i = 0, start = 0, end = 0; i == 0 || s[start] != 0 || e[end] != 0; i++) {
        m = find_min(s[start], e[end]);
        if(i != 0 && s[start] == 0) {
            m = e[end];
        }
        if(i != 0 && e[end] == 0) {
            m = e[start];
        }

        while(m == s[start]) {
            start++;
            c++;
        }
        while(m == e[end]) {
            end++;
            c--;
        }

        j = find_min(s[start], e[end]);
        if(j == 0 && i != 0) {
            if(s[start] == 0) j = e[end];
            if(e[end] == 0) j = s[start];
        }

        if(j == 0) break;
        //printf("%d %d c = %d\n", i, j, c);

        if(c == 0) {
            if(j > w) {
                half += w - m;
                break;
            }
            else {
                full += j - m;
            }
            //printf("full = %d, j = %d, m = %d\n", full, j, m);
        }
        else if(c == 1) {
            if(j > w) {
                half += w - m;
                break;
            }
            else {
                half += j - m;
            }
            //printf("half = %d, j = %d, m = %d\n", half, j, m);
        }
    }

    if(e[n-1] < w) {
        full += w - e[n-1];
    }
    else if(e[n-2] < w) {
        //half += w - e[n-2];
    }

    printf("%d %d", full * h, half * h);

    return 0;
}