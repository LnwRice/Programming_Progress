#include <stdio.h>
#define MAX_INT 1000000001
#define MAX 502

int product[MAX], road[MAX][MAX], sum;
int n, m, q, x, y, min, ind;
char c;

void show(int arr[]) {
    for(int i = 1; i <= n; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");
}

void find_() {
    int i, j, k, tmp[MAX], done[MAX], count[MAX];
    for(i = 0; i <= n; i++) {
        tmp[i] = MAX_INT;
        done[i] = 0;
        count[i] = 0;
    }
    tmp[x] = 0;
    count[x] = 1;

    for(i = 0; i < n; i++) {
        min = MAX_INT;
        for(j = 1; j <= n; j++) {
            if(done[j]) continue;
            if(min > tmp[j]) {
                min = tmp[j];
                ind = j;
            }
            if(tmp[j] != MAX_INT && min == tmp[j] && (ind == y || count[j] > count[ind])) {
                min = tmp[j];
                ind = j;
            }
        }
        done[ind] = 1;
        //printf("%d\n", ind);

        for(j = 1; j <= n; j++) {
            if(done[j]) continue;
            if(tmp[j] >= road[ind][j] + tmp[ind]) {
                tmp[j] = road[ind][j] + tmp[ind];
                if(count[j] < count[ind] + 1) {
                    count[j] = count[ind] + 1;
                }
            }
        }
        //show(tmp);
    }

    if(tmp[y] > product[x] + product[y]) {
        printf("%d 2\n", product[x] + product[y]);
        return;
    }
    printf("%d %d\n", tmp[y], count[y] * 2);
}

int get_() {
    sum = 0;
    c = getchar();
    while(c < '0' || c > '9') c = getchar();
    while(c >= '0' && c <= '9') {
        sum = (sum << 3) + (sum << 1);
        sum += c - '0';
        c = getchar();
    }
    return sum;
}

int main() {

    int i, j, k;

    scanf("%d %d %d", &n, &m, &q);

    for(i = 1; i <= n; i++) {
        product[i] = get_();
        //printf("%d ", product[i]);
    }
    for(i = 0; i < m; i++) {
        x = get_();
        y = get_();
        road[x][y] = get_();
        road[y][x] = road[x][y];
    }
    /*/*
    for(i = 1; i <= n; i++) {
        for(j = 1; j <= n; j++) {
            printf("%2d ", road[i][j]);
        }
        printf("\n");
    }
    /**/
    for(i = 0; i < q; i++) {
        x = get_();
        y = get_();
        find_();
    }

    return 0;
}