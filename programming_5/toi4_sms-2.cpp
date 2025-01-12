#include <stdio.h>
#include <string.h>

int button[3][3] = {
    {1, 2, 3},
    {4, 5, 6},
    {7, 8, 9}
};

int mod[10] = {0, 1, 3, 3, 3, 3, 3, 4, 3, 4};

char alp[10][5], str[100];

int main() {

    strcpy(alp[2], "CAB");
    strcpy(alp[3], "FDE");
    strcpy(alp[4], "IGH");
    strcpy(alp[5], "LJK");
    strcpy(alp[6], "OMN");
    strcpy(alp[7], "SPQR");
    strcpy(alp[8], "VTU");
    strcpy(alp[9], "ZWXY");

    int i, j, k, n, x, y, h, v, m, s, len = 0;

    scanf("%d %d %d", &n, &s, &m);

    if(s != 1) {
        str[len] = alp[s][m % mod[s]];
        len++;
    }

    //puts(str);

    for(i = 0; i < 3; i++) {
        for(j = 0; j < 3; j++) {
            if(button[i][j] == s) {
                x = i;
                y = j;
                break;
            }
        }
        if(j < 3 && button[i][j] == s) {
            break;
        }
    }

    for(i = 0; i < n - 1; i++) {
        scanf("%d %d %d", &h, &v, &m);
        y += h;
        x += v;
        s = button[x][y];
        if(s == 1) {
            for( ; len > 0 && m > 0; m--) {
                len--;
                str[len] = 0;
            }
            continue;
        }
        str[len] = alp[s][m % mod[s]];
        len++;
    }

    if(str[0] == 0) {
        printf("null");
        return 0;
    }

    printf("%s", str);

    return 0;
}