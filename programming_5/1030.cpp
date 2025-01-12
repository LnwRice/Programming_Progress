#include <stdio.h>

struct RICE {
    int price;
    int kilo;
    double ppk;

};
struct RICE rice[120000], tmp[120000];

void merge(int start, int end) {
    int i, j, k, mid = (start + end) / 2;
    if(mid <= start) {
        return;
    }
    merge(start, mid);
    merge(mid, end);

    for(i = start, j = mid, k = start; i < mid && j < end; k++) {
        if(rice[i].ppk <= rice[j].ppk) {
            tmp[k] = rice[i];
            i++;
        }
        else {
            tmp[k] = rice[j];
            j++;
        }
    }
    while(i < mid) {
        tmp[k] = rice[i];
        i++;
        k++;
    }
    while(j < end) {
        tmp[k] = rice[j];
        j++;
        k++;
    }

    for(i = start; i < end; i++) {
        rice[i] = tmp[i];
    }
}

int main() {

    int i, j, k, n, m, b, current = 0;
    double c, ans;
    scanf("%d", &n);
    for(i = 0; i < n; i++) {
        scanf("%d %d", &rice[i].price, &rice[i].kilo);
        rice[i].ppk = 1.0 * rice[i].price / rice[i].kilo;
    }

    merge(0, n);

    //printf("%.3lf\n", rice[0].ppk);

    scanf("%d", &m);
    for(i = 0; i < m; i++) {
        scanf("%d", &b);
        ans = 0;
        while(b > 0) {
            if(b < rice[current].kilo) {
                ans += 1.0 * rice[current].ppk * b;
                rice[current].kilo -= b;
                b = 0;
            }
            else {
                ans += 1.0 * rice[current].ppk * rice[current].kilo;
                b -= rice[current].kilo;
                rice[current].kilo = 0;
                current++;
            }
        }
        printf("%.3lf\n", ans);
    }

    return 0;
}