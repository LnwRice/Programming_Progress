#include <stdio.h>

char map[2001];
int n, m, candle[2001];

int is1(int x) {
    if(x >= 0 && x < n && map[x] == '1') return 1;
    return 0;
}

int in_map(int x) {
    if(x >= 0 && x < n) return 1;
    return 0;
}

void clear(int x) {
    map[x] = 0;
    candle[x] = 1;
    if(in_map(x+1)) candle[x+1] = 1;
    if(in_map(x-1)) candle[x-1] = 1;
    if(is1(x+1)) clear(x+1);
}

int main() {

    int i, j, k, c = 0;

    scanf("%d %d", &n, &m);

    for(i = 0; i < n; i++) {
        scanf("%s", map);
        for(j = 0; j < m; j++) {
            if(map[j] == '1') {
                if(candle[j] == 0) { 
                    c++;
                    printf("%d %d\n", i, j);
                }
                else {
                    candle[j] = 0;
                }
                clear(j);
            }
            else if(candle[j] == 1) {
                candle[j] = 0;
            }
        }
    }

    printf("%d", c);

    return 0;
}