#include <stdio.h>

char str[10];

int tmp[100];
int road[27][27];


void swap(char* a, char* b) {
    char c = *a;
    *a = *b;
    *b = c;
}

char find_(char str) {
    int c = str - 'A';
    for(int i = 0; i < 26; i++) {
        if(road[c][i] > 0 || road[i][c] > 0) {
            printf("%c ", str);
            road[c][i]--;
            road[i][c]--;
            return i + 'A';
        }
    }
    //while(1);
    
    return NULL;
}

int main() {

    int i, j, k, n;
    char c;

    scanf("%d", &n);
    for(i = 0; i < n; i++) {
        scanf("%s", str);
        road[str[0] - 'A'][str[1] - 'A']++;
        road[str[1] - 'A'][str[0] - 'A']++;
        tmp[str[0] - 'A']++;
        tmp[str[1] - 'A']++;
    }
    c = str[0];

    for(i = 0; i < 26; i++) {
        if(tmp[i] % 2 == 1) {
            c = i + 'A';
            break;
        }
    }

    for(i = 0; i < n; i++) {
        c = find_(c);
        if(c == NULL) {
            return 0;
        }
    }
    printf("%c", c);

    return 0;
}

/*/*
6
AB
BE
BC
BD
CD
EB
A B C D B E B
/**/