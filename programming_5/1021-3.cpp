#include <stdio.h>

int l[310000], r[310000], arr[310000];
char cmd[3];

int main() {

    int i, j, k, m, n, c, p = -1, d, len = 0, last = 0;

    scanf("%d", &n);

    for(i = 0; i < n; i++) {
        scanf("%s", cmd);
        if(cmd[0] == 'P') {
            scanf("%d", &d);
            arr[last] = d;
            len++;
            if(p == -1) {
                p = last;
                l[p] = -1;
                r[p] = -1;
            }
            else {
                if(d > arr[p]) {
                    r[p] = last;
                    l[last] = p;
                    r[last] = -1;
                    p = last;
                }
                else {
                    j = p;
                    while(j != -1 && d < arr[j]) {
                        k = j;
                        j = l[j];
                    }
                    if(j == -1) {
                        l[last] = k;
                        r[k] = last;
                        l[last] = -1;
                    } else {
                        r[l[j]] = last;
                        l[last] = l[j];
                        l[j] = last;
                        r[last] = j;
                    }
                }
            }
            last++;
        }
        else if(cmd[0] == 'Q') {
            if(p == -1 || len == 0) {
                printf("-1\n");
            }
            else {
                printf("%d\n", arr[p]);
                len--;
                if(l[p] != -1) {
                    r[l[p]] = -1;
                }
                p = l[p];
            }
        }
    }

    return 0;
}
