#include <stdio.h>

char A[30000], B[30000];
int reverseA[30000], reverseB[30000], lenA, lenB;
int tmp[30000];

void sum(int *a, int *b) {
    int i, j, k, len;
    for(i = 0; i < lenA || i < lenB; i++) {
        tmp[i] += a[i] + b[i];
        tmp[i+1] += tmp[i]/10;
        tmp[i] %= 10;
        //printf("%d ", tmp[i]);
    }
    if(tmp[i] != 0) {
        printf("%d", tmp[i]);
    }
    for(i -= 1; i >= 0; i--) {
        printf("%d", tmp[i]);
    }
}

int main() {

    int i, j, k, n, m, c = 0;

    scanf("%s %s", A, B);

    for(lenA = 0; A[lenA] != 0; lenA++);
    for(lenB = 0; B[lenB] != 0; lenB++);

    for(i = 0, j = lenA - 1; i < lenA; i++, j--) {
        //c = c * 10 + A[j] - '0';

        reverseA[i] = A[j] - '0';
    }
    for(i = 0, j = lenB - 1; i < lenB; i++, j--) {
        reverseB[i] = B[j] - '0';
    }

    sum(reverseA, reverseB);

    return 0;
}