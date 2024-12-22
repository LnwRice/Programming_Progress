#include <stdio.h>

char tab[100][100], str[3];
int stone[100];

int main() {

    int i, j, k, n, m;
    scanf("%d %d", &n, &m);

    for(i = 0; i < n; i++) {
        scanf("%s", tab[i]);
    }

    //printf("done\n");
    for(i = 0; i < m; i++) {
        scanf("%d", &stone[i]);
    }

    //printf("done\n");

    for(i = 0; i < m; i++) {
        for(j = 0; j <= n; j++) {
            if(tab[j][i] == 'O' || j == n) {
                while(j > 0 && stone[i] > 0) {
                    j--;
                    stone[i]--;
                    tab[j][i] = '#';
                }
                break;
            }
        }
    }

    for(i = 0; i < n; i++) {
        for(j = 0; j < m; j++) {
            printf("%c", tab[i][j]);
        }
        printf("\n");
    }


    return 0;
}