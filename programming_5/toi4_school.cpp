#include <stdio.h>

char map[70][70];
int tree[70][70], po[70][70], tmp[1048], num[1048];
int n, m, currentP = 1;
int dir[4][2] = {
    {0, 1},
    {1, 0},
    {-1, 0},
    {0, -1}
};

int currentQ;
struct QUEUE {
    int x;
    int y;
};
struct QUEUE queue[5000];

void addQ(int x, int y) {
    if(x < 1 || y < 1 || x > n || y > m) return;
    if(map[x][y] != 'P') return;
    if(po[x][y] != 0) return;

    po[x][y] = currentP;
    queue[currentQ].x = x;
    queue[currentQ].y = y;
    currentQ++;
}

void touch(int x, int y) {
    int i;
    for(i = 0; i < 4; i++) {
        addQ(x + dir[i][0], y + dir[i][1]);
    }
}

int have_tree(int x, int y, int k) {
    int i, j;
    //printf("%d %d %d\n", x, y, k);
    for(i = 0; i <= k; i++) {
        //printf("%d %d, %d %d = %d - %d\n", x+i, y+k, x+i, y-1, tree[x+i][y+k], tree[x+i][y-1]);
        if(tree[x+i][y+k] - tree[x+i][y-1] > 0) {
            return 1;
        }
    }
    return 0;
}

void show_tree() {
    for(int i = 1; i <= n; i++) {
        for(int j = 1; j <= m; j++) {
            printf("%d", po[i][j]);
        }
        printf("\n");
    }
    printf("\n");
}

int check_p(int x, int y, int k) {
    int i, j, c = 0;
    for(i = x + k; i >= x; i--) {
        for(j = y + k; j >= y; j--) {
            if(po[i][j] != 0) {
                if(tmp[po[i][j]] != 1) {
                    tmp[po[i][j]] = 1;
                    num[c] = po[i][j];
                    c++;
                }
            }
        }
    }
    for(i = 0; i < c; i++) {
        tmp[num[i]] = 0;
        num[i] = 0;
    }

    return c;
}

int isP(int x, int y) {
    if(po[x][y] != 0) return 1;
    return 0;
}

int main() {

    int i, j, k, MaxS = 0, indexX = -1, indexY = -1, MaxP = 9999, check;

    scanf("%d %d", &m, &n);

    for(i = 1; i <= n; i++) {
        scanf("%s", map[i] + 1);
        for(j = 1; j <= m; j++) {
            tree[i][j] = tree[i][j-1];
            if(map[i][j] == 'T') {
                tree[i][j]++;
            }
        }
    }

    k = 0;
    for(i = 1; i <= n; i++) {
        for(j = 1; j <= m; j++) {
            if(map[i][j] != 'P') continue;
            if(po[i][j] != 0) continue;
            addQ(i, j);
            for( ; k < currentQ; k++) {
                touch(queue[k].x, queue[k].y);
                //show_tree();
            }
            currentP++;
        }
    }

    //show_tree();

    for(i = 1; i <= n; i++) {
        for(j = 1; j <= m; j++) {
            for(k = 0; i + k <= n && j + k <= m; k++) {
                // map[i][j] to map[i+k][j+k]
                if((k+1) * (k+1) < MaxS) {
                    continue;
                }
                if(!have_tree(i, j, k)) {
                    if(MaxS == (k+1) * (k+1)) {
                        check = check_p(i, j, k);
                        if(MaxP > check) {
                            MaxP = check;
                            indexX = i;
                            indexY = j;
                        }
                    }
                    else {
                        MaxP = check_p(i, j, k);
                        MaxS = (k+1) * (k+1);
                        indexX = i;
                        indexY = j;
                    }
                }
            }
        }
    }

    if(MaxP == 9999) {
        MaxP = 0;
    }

    printf("%d %d", MaxS, MaxP);
    //printf("%d %d %d %d", MaxS, MaxP, indexX, indexY);

    return 0;
}