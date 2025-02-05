#include <stdio.h>

#define MAX 1200

char str[MAX], str2[MAX];
char key[MAX*2], tmp[MAX*2];
int len, p1, p2, is_ans;

int is_key(char val) {
    if(val == str[p1] && val == str2[p2]) {
        return 3;
    }
    if(val == str[p1]) {
        return 1;
    }
    if(val == str2[p2]) {
        return 2;
    }
    return 0;
}

void check(int index) {
    if(len == index) {
        is_ans = 1;
        return;
    }
    if(is_ans) {
        return;
    }
    if(key[index] == str[p1]) {
        p1++;
        check(index + 1);
        p1--;
    }
    if(key[index] == str2[p2]) {
        p2++;
        check(index + 1);
        p2--;
    }
    /*
    if(is_key(key[index]) == 0) {
        return;
    }
    if(is_key(key[index]) == 1) {
        p1++;
        check(index + 1);
        p1--;
    }
    else if(is_key(key[index]) == 2) {
        p2++;
        check(index + 1);
        p2--;
    }
    else if(is_key(key[index]) == 3) {
        p2++;
        check(index + 1);
        p2--;
        p1++;
        check(index + 1);
        p1--;
    }
    /**/
}

int main() {

    int i, j, k, n, len2;

    scanf("%s %s", str, str2);
    scanf("%d", &n);

    for(len = 0; str[len] != 0; len++);
    for(len2 = 0; str2[len2] != 0; len2++);
    len += len2;
    //printf("%d", len);

    for(i = 0; i < n; i++) {
        scanf("%s", key);
        p1 = 0;
        p2 = 0;
        is_ans = 0;
        check(0);
        if(is_ans) {
            printf("Yes\n");
        }
        else {
            printf("No\n");
        }
    }
    return 0;
}