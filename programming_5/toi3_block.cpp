#include <stdio.h>
#include <string.h>

char map[10][10], str[20], character;
int n, m;

int check(int x, int y, char block) {
    int c = 0;
    /*/*
    printf("%d\n", c);
    for(int i = 0; i < n; i++) {
        for(int j = 0; j < m; j++) {
            if(i == x && j == y) {
                printf("x ");
                continue;
            }
            printf("%c ", map[i][j]);
        }
        printf("\n");
    }
    printf("\n");
    /**/
    if(map[x+1][y] == block) {
        c += check(x+1, y, block);
        if(map[x+1][y] == block) {
            map[x+1][y] = '-';
            c += 1;
        } 
    }
    if(map[x-1][y] == block) {
        c += check(x-1, y, block);
        if(map[x-1][y] == block) {
            map[x-1][y] = '-';
            c += 1;
        } 
        
    }
    if(map[x][y+1] == block) {
        c += check(x, y+1, block);
        if( map[x][y+1] == block) {
            map[x][y+1] = '-';
            c += 1;
        }
    }
    if(map[x][y-1] == block) {
        c += check(x, y-1, block);
        if(map[x][y-1] == block) {
            map[x][y-1] = '-';
            c += 1;
        }
    }
    return c;
}

int gravity(int x, int y, char block) {
    int i, j;
    for(i = x; i < m; i++) {
        if(map[i][y] != '-') {
            break;
        }
    }
    i--;
    /*/*
    for(int k = 0; k < n; k++) {
        for(int j = 0; j < m; j++) {
            if(k == i && j == y) {
                printf("x ");
                continue;
            }
            printf("%c ", map[k][j]);
        }
        printf("\n");
    }
    printf("\n");
    /**/
    return check(i, y, block);
}

int down() {
    int i, j, c = 0, current;
    char name;
    for(i = n - 1; i > 0; i--) {
        for(j = m - 1; j >= 0; j--) {
            if(map[i-1][j] != '#' && map[i][j] == '-' && map[i-1][j] != '-') {
                //c++;
                map[i][j] = map[i-1][j];
                map[i-1][j] = '-';
            }
        }
    }
    for(i = 0; i < n; i++) {
        for(j = 0; j < m; j++) {
            if(map[i][j] != '#' && map[i][j] != '-') {
                name = map[i][j];
                map[i][j] = '-';
                current = check(i, j, name);
                if(current > 0) {
                    c += current + 1;
                } else {
                    map[i][j] = name;
                }
            }
        }
    }
    return c;
}

int main() {

    int i, j, k, move, x, y, score = 0, next_move, c;

    scanf("%d %d", &n, &m);
    for(i = 0; i < n; i++) {
        //getline(str);
        for(j = 0; j < m; j++) {
            scanf("%s", str);
            //puts(str);
            map[i][j] = str[0];
        }
    }

    scanf("%d", &move);
    for(i = 0; i < move; i++) {
        scanf("%d %d %s", &x, &y, str);
        if(map[x][y] == '#' || map[x][y] == '-') {
            score -= 5;
            continue;
        }
        if(str[0] == 'L') next_move = -1;
        else next_move = 1;
        if(map[x][y+next_move] != '-') {
            score -= 5;
            continue;
        }
        //printf("%d\n", next_move);
        character = map[x][y];
        map[x][y] = '-';
        c = gravity(x, y+next_move, character);
        if(c > 0) {
            score += (c + 1)*5;
        }
        else {
            for(j = x; j < n; j++) {
                if(map[j][y+next_move] != '-') {
                    break;
                }
            }
            j--;
            map[j][y+next_move] = character;
        }
        for(c = down(), k = 0; k < 5; c = down(), k++) {
            if(c > 0) {
                score += (c + 0)*5;
            }
        }
    }

    printf("%d\n", score);
    for(i = 0; i < n; i++) {
        for(j = 0; j < m; j++) {
            printf("%c ", map[i][j]);
        }
        printf("\n");
    }

    return 0;
}