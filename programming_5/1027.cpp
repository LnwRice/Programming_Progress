#include <stdio.h>

int arr[500], m, M, m_index, M_index, tmp[500];

void check() {
    int i, count = 0, index;
    m = 300001;

    for(i = 0; i < 7; i++) {
        if(arr[i] > -1) {
            index = i;
            count++;
        }
    }

    if(count == 1) {
        tmp[index] = 1;
        return;
    }

    for(i = 0; i < 7; i++) {
        if(arr[i] > -1 && m > arr[i]) {
            m = arr[i];
            m_index = i;
        }
    }
    count = 0;
    for(i = 0; i < 7; i++) {
        if(arr[i] > -1 && m == arr[i]) {
            count++;
        }
    }
    if(count > 1) {
        return;
    }
    if(tmp[m_index] == 1) {
        return;
    }
    arr[m_index] = -1;
}

int main() {

    int i, j, k, n, c, count = 0;

    while(1) {
        c = getchar();
        if(c == '!') {
            break;
        }
        if(c == '\n') {
            check();
            continue;
        }
        if(arr[c - 'A'] != -1) {
            arr[c-'A']++;
        }
    }

    for(i = 0; i < 7; i++) {
        if(arr[i] > -1) {
            count++;
        }
    }
    printf("%d\n", count);

    for(i = 0; i < 7; i++) {
        M = -1;
        M_index = -1;
        for(j = 0; j < 7; j++) {
            if(arr[j] > -1 && M < arr[j]) {
                M = arr[j];
                M_index = j;
            }
        }
        if(M > -1) {
            printf("%c %d\n", M_index+'A', arr[M_index]);
            arr[M_index] = -1;
        }
        
    }

    return 0;
}