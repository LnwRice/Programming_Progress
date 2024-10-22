#include <stdio.h>

int n;
int tmp[100], table[100];
double M = 0, ans = 1.0;
int merge_tmp[100];

struct mission{
    double mis;
    int index;
};
struct mission arr[100][100];

void swap(struct mission* a, struct mission* b) {
    struct mission c = *a;
    *a = *b;
    *b = c;
}

void run(int index) {
    int i, j, k;
    if(index == n) {
        double x = 1.0;
        int c;
        for(j = 0; j < n; j++) {
            for(i = 0; i < n; i++) {
                if(arr[j][i].index == table[j]) {
                    c = i;
                    break;
                }
            }
            x *= arr[j][c].mis;
            //printf("%d ", table[j]);
        }
        /**
        for(i = 2; i < n; i++) {
            x *= arr[i][table[i]].mis;
            //printf("%d", table[i]);
        }
        /**/
        if(M < x) {
            M = x;
        }
        //printf("\n");
        return;
    }
    for(i = 0; i < n; i++) {
        if(ans * arr[index][i].mis < M) {
            continue;
        }
        if(tmp[arr[index][i].index] == 1) {
            continue;
        }
        table[index] = arr[index][i].index;
        tmp[arr[index][i].index]++;
        ans *= arr[index][i].mis;
        run(index+1);
        tmp[arr[index][i].index]--;
        ans /= arr[index][i].mis;
    }
}

int main() {

    int i, j, k, m;

    scanf("%d", &n);
    /**/
    for(i = 0; i < n; i++) {
        for(j = 0; j < n; j++) {
            scanf("%lf", &arr[i][j].mis);
            arr[i][j].mis /= 100;
            arr[i][j].index = j;
        }
    }
    /**/
    /**/
    for(k = 0; k < n; k++) {
        for(i = 0; i < n; i++) {
            for(j = i+1; j < n; j++) {
                if(arr[k][i].mis < arr[k][j].mis) {
                    swap(&arr[k][i], &arr[k][j]);
                }
            }
        }
    }
    /**
    for(i = 0; i < n; i++) {
        printf("%lf ", arr[1][i].mis);
    }
    printf("\n");
    /**/
    run(0);

    printf("%.12lf", M*100);

    return 0;
}