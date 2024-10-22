#include <stdio.h>

char str[200000];
int arr[3][1000];

int main() {

    int i, j, k, n, m, c, r;
    c = 0;
    for(i = 0; ; i++) {
        str[i] = getchar();
        if(str[i] == '\n') {
            break;
        }
        if(str[i] == ',') {
            c = 1;
            continue;
        }
        else if(str[i] >= 'A' && str[i] <= 'Z') {
            str[i] += 32;
            //printf("%d\n", str[i]);
        }
        //printf("%c %d\n", str[i], str[i]);
        if(str[i] >= 'a' && str[i] <= 'z') {
            arr[c][str[i]-'a']++;
        }
    }

    for(i = 0; i < 26; i++) {
        if(arr[0][i] != arr[1][i]) {
            printf("0\n");
            return 0;
        }
    }

    printf("1\n");

    return 0;
}