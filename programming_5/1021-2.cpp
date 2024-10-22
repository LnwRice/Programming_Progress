#include <stdio.h>

int l[310000], r[310000], arr[310000];
char cmd[3];

int main() {

    int i, j, k, m, n, c, p = 0, d, len = 0, last = 0;

    scanf("%d", &n);

    for(i = 0; i < n; i++) {
        scanf("%s", cmd);
        if(cmd[0] == 'P') {
            scanf("%d", &d);
            len++;
            arr[last] = d;
            if(p == 0) {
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
                    for(j = p, k = 0; k < len - 1; k++) {
                        if(d < arr[j]) {
                            r[last] = j;
                            l[last] = l[j];
                            l[j] = last;
                            r[l[j]] = last;
                            break;
                        }
                        j = l[j];
                    }
                }
            }
            last++;
        }
        else if(cmd[0] == 'Q') {
            if(p == 0) {
                printf("-1\n");
            }
            else {
                printf("%d\n", arr[p]);
                len--;
                arr[p] = 0;
                c = l[p];
                p = l[p];
                l[c] = -1;
                r[p] = -1;
            }
        }
    }



    return 0;
}