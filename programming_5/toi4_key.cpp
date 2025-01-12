#include <stdio.h>

char str[200], str2[200], key[200];
char tmp[3];

void swap(char* a, char* b) {
    char c = *a;
    *a = *b;
    *b = c;
}

char find_mid(char a, char b, char c) {
    tmp[0] = a;
    tmp[1] = b;
    tmp[2] = c;

    for(int i = 0; i < 3; i++) {
        for(int j = 0; j < 3; j++) {
            if(tmp[i] > tmp[j]) {
                swap(&tmp[i], &tmp[j]);
            }
        }
    }

    return tmp[1];
}

int main() {
    
    int i, j, k, m, n;

    scanf("%d %d", &n, &m);
    scanf("%s %s %s", str, str2, key);

    for(i = m-1; i >= 0; i--) {
        for(j = 0; j < n; j++) {
            key[i] = find_mid(str[j], key[i], str2[j]);
        }
    }

    printf("%s", key);

    return 0;
}