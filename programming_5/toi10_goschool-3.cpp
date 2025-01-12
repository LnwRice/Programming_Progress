#include <stdio.h>
#include <math.h>

unsigned long long map[100][100];
int dog[52][52];

unsigned long long find_max(unsigned long long a, unsigned long long b) {
    if(a > b) return a;
    return b;
}

void show(int n, int m) {
    for(int i = 1; i <= n; i++) {
        for(int j = 1; j <= m; j++) {
            printf("%llu ", map[i][j]);
        }
        printf("\n");
    }
    printf("\n");
}
void show2(int n, int m) {
    for(int i = 1; i <= n; i++) {
        for(int j = 1; j <= m; j++) {
            if(i == j) printf("%llu ", map[i][j]);
        }
        printf("\n");
    }
    printf("\n");
}

int main() {

    int i, j, k, n, m, x, y, o;

    scanf("%d %d %d", &m, &n, &o);

    for(i = 0; i < o; i++) {
        scanf("%d %d", &y, &x);
        dog[x][y] = -1;
    }

    map[1][1] = 1;

    for(i = 1; i <= n; i++) {
        for(j = 1; j <= m; j++) {
            if(i == 1 && j == 1) continue;
            if(dog[i][j] == -1) continue;
            if(dog[i-1][j] == -1 && dog[i][j-1] == -1) {
                dog[i][j] = -1;
                continue;
            }
            map[i][j] = map[i-1][j] + map[i][j-1];
            if(map[i][j] > pow(2, 62)) {
                while(1);
            }
            //show(n, m);
        }
    }

    //show2(n, m);
    printf("%llu", map[n][m]);

    return 0;
}