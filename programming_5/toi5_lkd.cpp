#include <stdio.h>
#include <string.h>

int status = 1;
char str[31][101];
char bin[31][101];

int s1(int bit) {
    if(bit == 0) {
        return 0;
    }
    else if(bit == 11) {
        status = 2;
        return 1;
    }
    return -1;
}
int s2(int bit) {
    if(bit == 1) {
        status = 4;
        return 1;
    }
    else if(bit == 10) {
        status = 3;
        return 0;
    }
    return -1;
}
int s3(int bit) {
    if(bit == 0) {
        status = 2;
        return 1;
    }
    else if(bit == 11) {
        status = 1;
        return 0;
    }
    return -1;
}
int s4(int bit) {
    if(bit == 10) {
        return 1;
    }
    else if(bit == 1) {
        status = 3;
        return 0;
    }
    return -1;
}

int decode(int bit) {
    if(status == 1) {
        return s1(bit);
    }
    else if(status == 2) {
        return s2(bit);
    }
    else if(status == 3) {
        return s3(bit);
    }
    else if(status == 4) {
        return s4(bit);
    }
    return -1;
}

void bin_to_dec(char* arr) {
    int len = strlen(arr), p = 1, sum = 0;
    for(int i = 7; i >= 0; i--, p *= 2) {
        sum += arr[i] * p;
    }
    printf("%c", sum);
}

int main() {

    int i, j, k, n, d;
    scanf("%d", &n);

    for(i = 0; i < n; i++) {
        scanf("%s", str[i]);
        if(i == n - 1 && strlen(str[i]) < 16) {
            return 0;
        }
        for(j = 0; j < 8; j++) {
            d = str[i][j*2] - '0';
            d *= 10;
            d += str[i][j*2 + 1] - '0';
            bin[i][j] = decode(d);
            //printf("%d ", bin[i][j]);
        }
        bin_to_dec(bin[i]);
    }

    return 0;
}