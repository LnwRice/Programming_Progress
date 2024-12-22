#include <stdio.h>
#include <stdlib.h>

int map[101][101], t, m, n, done = 0;

int in_map(int x, int y) {
    if(x >= 1 && x <= t && y >= 1 && y <= m) {
        return 1;
    }
    return 0;
}

void run(int index, int current) {
    if(done) {
        return;
    }
    /*/*
    for(int i = 1; i <= t; i++) {
        for(int j = 1; j <= m; j++) {
            printf("%d ", map[i][j]);
        }
        printf("\n");
    }
    printf("\n");
    /**/
    //printf("%d %d %d\n", n, current, index);
    if(abs(n-current) > index) {
        return;
    }
    if(index == 1 && abs(current - n) < 2) {
        //printf("\ncompleted\n");
        done = 1;
        return;
    }
    for(int i = -1; i < 2; i++) {
        if(in_map(index-1, current+i) && map[index-1][current+i] == 0 && abs(n-(current+i)) <= index-1) {
            map[index-1][current+i] = -1;
            run(index-1, current+i);
            if(done) {
                break;
            }
            map[index-1][current+i] = 0;
        }
    }
}

int main() {

    int i, j, k, c;

    scanf("%d %d %d", &m, &n, &t);

    for(i = 1; i <= t; i++) {
        for(j = 1; j <= m; j++) {
            scanf("%d", &map[i][j]);
        }
    }

    for(i = 1; i < t; i++) {
        for(j = 0; j <= m - 1; j++) {
            c = 0;
            for(k = 0; k < 3; k++) {
                if(map[i][j+k] == 1 || !in_map(i, j + k)) {
                    c++;
                }
            }
            if(c == 3) {
                map[i+1][j+1] = 1;
            }
        }
    }

    for(i = 1; i <= m; i++) {
        if(map[t][i] == 0 && abs(n-i) <= t) {
            map[t][i] = -1;
            run(t, i);
            if(done) {
                break;
            }
            map[t][i] = 0;
        }
    }
    /*/*
    for(i = 1; i <= t; i++) {
        for(j = 1; j <= m; j++) {
            printf("%d ", map[i][j]);
        }
        printf("\n");
    }
    /**/
    for(i = 1; i <= t; i++) {
        for(j = 1; j <= m; j++) {
            if(map[i][j] == -1) {
                c = n - j;
                n = j;
                if(c == 1) {
                    printf("1\n");
                } 
                else if(c == 0) {
                    printf("3\n");
                }
                else {
                    printf("2\n");
                }
            }
        }
    }

    return 0;
}