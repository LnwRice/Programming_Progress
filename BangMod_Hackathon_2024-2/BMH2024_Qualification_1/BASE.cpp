#include <stdio.h>

char arr[2000];
int len, rev[2000];
long long decimal = 0;
int tmp[10000];

void to_decimal(int *A, int base) {
    int i, j, k;
    long long pow;

    for(i = 0; i < len; i++) {
        pow = 1;
        for(k = 0; k < i; k++) {
            pow *= base;
        }
        //printf("%d %d %d\n", decimal, i, pow);
        decimal += A[i] * pow;
    }
}

void a_base(long long d, int base) {
    int i, j, k, c;
    long long pow = base;
    for(i = 0; d > 0; i++, pow *= base) {
        c = d % pow;
        //printf("%d\n", c);
        d -= c;
        tmp[i] = c / (pow/base);
    }
    for(i -= 1; i >= 0; i--) {
        printf("%d", tmp[i]);
    }

}

int main() {

    int i, j, k, m, n, c, a, b;
    scanf("%s %d %d", arr, &a, &b);
    for(len = 0; arr[len] != 0; len++);

    for(i = 0, j = len - 1; i < len; i++, j--) {
        if(arr[j] >= 'A' && arr[j] <= 'Z') {
            rev[i] = arr[j] - 'A' + 10;
        }
        else if(arr[j] >= '0' && arr[j] <= '9') {
            rev[i] = arr[j] - '0';
        }
        else {
            printf("error\n");
            return 0;
        }
        //printf("%d\n", rev[i]);
        if(rev[i] > a) {
            printf("error\n");
            return 0;
        }
    }

    to_decimal(rev, a);
    //printf("%lld", decimal);

    a_base(decimal, b);

    return 0;
}