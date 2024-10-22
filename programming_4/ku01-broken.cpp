#include <stdio.h>

bool debug = false;

char map[32][32];

int main() {
	int i, j, k, a, n;
	
	scanf("%d", &n);
	
	for(i = 0; i < n; i++) {
		scanf("%s", map[i]);
	}
	
	if(map[n-1][n-1] == '.') {
		map[n-1][n-1] = 'w';
	}
	
	if(debug) {
		getchar();
	}
	
	for(i = n-1; i >= 0; i--) {
		for(j = n-1; j >= 0; j--) {
			if(map[i][j] != 'w') {
				continue;
			}
			if(j - 1 < n && map[i][j - 1] == '.') {
				map[i][j - 1] = 'w';
			}
			if(i - 1 < n && map[i - 1][j] == '.') {
				map[i - 1][j] = 'w';
			}
			
			if(debug) {
				getchar();
			
				for(k = 0; k < n; k++) {
					printf("%s\n", map[k]);
				}
			}
		}
	}
	
	a = 0;
	
	for(i = 0; i < n; i++) {
		for(j = 0; j < n; j++) {
			if(map[i][j] == 'w') {
				a++;	
			}	
		}		
	}
	
	printf("%d", a);
	
	return 0;
}
