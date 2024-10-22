#include <stdio.h>

bool debug = true;

int n;
char map[100][100];

int main() {
	int i, j, k;
	
	scanf("%d", &n);
	
	for(i = 0; i < n; i++) {
		scanf("%s", map[i]);
	}
	
	if(debug) {
		getchar();
	}
	
	for(i = 0; i < n; i++) {
		for(j = 0; j < n; j++) {
			if(map[i][j] != 'w') {
				continue;
			}
			if(j + 1 < n && map[i][j + 1] == '.') {
				map[i][j + 1] = 'w';
			}
			if(i + 1 < n && map[i + 1][j] == '.') {
				map[i + 1][j] = 'w';
			}

			if(debug) {
				getchar();
			
				for(k = 0; k < n; k++) {
					printf("%s\n", map[k]);
				}
			}
		}
	}
	
	return 0;
}
