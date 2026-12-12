#include <stdio.h>

#define MAX 100
#define MAX_ANS 999999

int n, m;
int map[MAX][MAX], ans[MAX], found[MAX];

int main() {
	int i, j, k, a, b, w;
	int min, index;
	
	scanf("%d %d", &n, &m);
	for(i = 1; i <= n; i++) {
		for(j = 1; j <= n; j++) {
			map[i][j] = MAX_ANS;
		}
	}
	
	for(i = 0; i < m; i++) {
		scanf("%d %d %d", &a, &b, &w);
		map[a][b] = w;
		map[b][a] = w;
	}
	
	for(i = 1; i <= n; i++) {
		ans[i] = MAX_ANS;
	}
	ans[1] = 0;
	
	for(i = 0; i < n; i++) {
		min = MAX_ANS;
		index = 0;
		for(j = 1; j <= n; j++) {
			if(found[j] == 1) {
				continue;
			}
			if(min > ans[j]) {
				min = ans[j];
				index = j;
			}
		}
		if(min == MAX_ANS) {
			break;
		}
		found[index] = 1;
		for(j = 1; j <= n; j++) {
			if(j == index) {
				continue;
			}
			if(found[j]) {
				continue;
			}
			if(ans[j] > min + map[index][j]) {
				ans[j] = min + map[index][j];
			}
		}
	}
	
	for(i = 1; i <= n; i++) {
		printf("%d ", ans[i]);
	}
	printf("\n");
	
	return 0;
}
