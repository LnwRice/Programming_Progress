#include <stdio.h>
#include <math.h>

#define MAX 2000000000

int s[100], b[100], tmp[100];
int m = MAX, n;

void run(int index, int next) {
    if(index > -1) {
        tmp[index] = next;
        //printf("%d\n", index);
    }
    if(index >= n - 1) {
        //printf("%d\n", index);
        int muls = 1, sumb = 0;
        int c = 1;
        for(int i = 0; i < n; i++) {
            if(tmp[i] == 1) {
                muls *= s[i];
                sumb += b[i];
                c = 0;
            }
        }
        if(c) {
            return;
        }
        if(abs(muls-sumb) < m) {
            m = abs(muls-sumb);
        }
        return;
    }
    for(int j = 0; j < 2; j++) {
        run(index+1, j);
    }
    
}


int main() {

    int i, j, k, c;

    scanf("%d", &n);

    for(i = 0; i < n; i++) {
        scanf("%d %d", &s[i], &b[i]);
    }
    run(-1, 0);

    printf("%d", m);

    return 0;
}