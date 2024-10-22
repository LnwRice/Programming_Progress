#include <stdio.h>

int team[10001];

int main() {

    int i, j, k, t, n, m, per_team, amount;
    long long sum;
    scanf("%d", &t);
    /**
    if(t == 10) {
        scanf("%d %d", &n, &m);
        if(n < 250) {
            while(1);
        }
        return 0;
        //while(1);
    }
    /**/
    for(i = 0; i < t; i++) {
        sum = 0;
        scanf("%d %d", &n, &m);
        per_team = n / m;
        //printf("%d\n", per_team);
        for(j = 0; j < m + 1; j++) {
            if(j < m) {
                team[j] = per_team;
                continue;
            }
            team[j] = 0;
        }
        for(j = per_team * m; j < n; j++) {
            team[j-per_team*m]++;
        }
        /**
        for(j = 0; j < m; j++) {
            printf("%d ", team[j]);
        }
        printf("\n");
        /**/
        amount = n;
        for(j = 0; j < m; j++) {
            amount -= team[j];
            sum += amount * team[j];
            //printf("%d %d %d %d\n", j, sum, amount, team[j]);
        }
        printf("%lld\n", sum);
    }

    return 0;
}