#include <stdio.h>

long long arr[120001];

int main() {

    int i, j, k;
    long long n, m, Max = 0, sum = 0, c = 0, x, MaxC = 0;

    scanf("%lld %lld", &n, &m);

    for(i = 0; i < n; i++) {
        scanf("%lld", &arr[i % 110000]);
        c++;
        if(c > m) {
            sum -= arr[(i-m) % 110000];
            c--;
        }
        sum += arr[i];
        if(Max < sum || (Max == sum && MaxC > c)) {
            Max = sum;
            MaxC = c;
        }
        if(sum <= 0) {
            sum = 0;
            c = 0;
        }
    }

    printf("%lld\n%lld", Max, MaxC);

    return 0;
}