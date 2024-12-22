#include <stdio.h>

int key[3], first_key[3];
char str[1000];

int main() {

    int i, j, k, m, n, c;

    scanf("%d", &n);
    for(i = 2, j = n; i >= 0; i--, j /= 10) {
        key[i] = j % 10;
        first_key[i] = key[i];
    }

    scanf("%s", str);

    for(i = 0; str[i] != 0; i++) {
        c = (str[i] - '0' + key[0] + key[1] + key[2]) % 9 - 3;
        if(c < 1) {
            c = 9 + c;
        }
        printf("%d", c);
        key[0] += first_key[0];
        key[0] %= 9;
        if(key[0] == 0) key[0] = 9;
        key[1]--;
        if(key[1] == 0) key[1] = 9;
        key[2] += first_key[2];
        key[2] %= 9;
        if(key[2] == 0) key[2] = 9;
        //printf("\n%d %d %d\n", key[0], key[1], key[2]);
    }

    return 0;
}