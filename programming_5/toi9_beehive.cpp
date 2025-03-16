#include <stdio.h>

#define MAX 1001
#define MAX_INT 2000000001

int map[MAX][MAX], n, m, tmp, count[MAX][MAX];
char c;

int in_map(int x, int y) {
    if(x < 0 || y < 0 || x >= n || y >= m) return 0;
    return 1; 
}

int get_() {
    tmp = 0;
    c = getchar();
    while(c < '0' || c > '9') c = getchar();
    while(c >= '0' && c <= '9') {
        //printf("(%d %d), ", tmp << 3, tmp << 1);
        tmp = (tmp << 3) + (tmp << 1);
        //printf("%d\n", tmp);
        tmp += c - '0';
        c = getchar();
    }
    return tmp;
}

void show(int arr[][MAX]) {
    int i, j;
    for(i = 0; i < n; i++) {
        for(j = 0; j < m; j++) {
            printf("%d ", arr[i][j]);
        }
        printf("\n");
    }
}

int main() {

    int i, j, k, M = 0, c = 0, min, max, index;

    scanf("%d %d", &n, &m);

    for(i = 0; i < n; i++) {
        for(j = 0; j < m; j++) {
            map[i][j] = get_();
            //printf("%d ", map[i][j]);
        }
    }

    for(j = 0; j < m; j++) {
        count[0][j] = 1;
    }

    for(i = 1; i < n; i++) {
        for(j = 0; j < m; j++) {
            max = map[i-1][j];
            index = j;
            if(i % 2 == 1 && in_map(i-1, j+1)) {
                //printf("%d %d\n", i-1, j+1);
                if(max < map[i-1][j+1]) {
                    max = map[i-1][j+1];
                    index = j + 1;
                }

                if(map[i-1][j] == map[i-1][j+1]) {
                    count[i][j] = count[i-1][j] + count[i-1][j+1];
                }
            }
            else if(i % 2 == 0 && in_map(i-1, j-1)) { 
                if(max < map[i-1][j-1]) {
                    max = map[i-1][j-1];
                    index = j - 1;
                }

                if(map[i-1][j] == map[i-1][j-1]) {
                    count[i][j] = count[i-1][j] + count[i-1][j-1];
                }
            }
            if(count[i][j] == 0) {
                count[i][j] = count[i-1][index];
            }
            map[i][j] += max;
            //show(count);
        }
    }
    
    for(j = 0; j < m; j++) {
        //printf("%d ", map[n-1][j]);
        if(M < map[n-1][j]) {
            M = map[n-1][j];
            c = 0;
        }
        if(M == map[n-1][j]) {
            c += count[n-1][j];
        }
    }
    printf("%d %d\n", M, c);
    return 0;
}