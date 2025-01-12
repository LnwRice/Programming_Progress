#include <stdio.h>

int cost[300][300], road[300][300];

void swap(char* a, char* b) {
    char c = *a;
    *a = *b;
    *b = c;
}

int main() {

    int i, j, k, n, c;
    char a, b;

    scanf("%d", &n);

    for(i = 0; i < n; i++) {
        scanf("%c %c %d", &a, &b, &c);
        cost[a][b] += c;
        cost[b][a] += c;
        road[a][b]++;
        road[b][a]++;
    }

    

    return 0;
}