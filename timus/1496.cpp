#include <stdio.h>

char arr[101][31], ans[101][31];

int main() {
	
	int i, j, k, n, m, c, l, a, cc;
	
	scanf("%d", &n);
	
	for(i = 0; i < n; i++) {
		scanf("%s", arr[i]);
	}
	
	a = 0;
	for(i = 0; i < n; i++) {
		cc = 0;
		for(j = i + 1; j < n; j++) {
			c = 0;
			for(k = 0; k < 30; k++) {
				if(arr[i][k] != arr[j][k]) {
					c = 1;
					break;
				}
			}
			if(c == 0) {
				cc = 1;
				for(l = 0; arr[i][l] != 0; l++) {
					if(l > 30) {
						break;
					}
					//printf("%c", arr[j][l]);
					arr[j][l] = 0;
				}
				//printf("\n");
			}
		}
		if(cc == 1) {
			for(l = 0; arr[i][l] != 0; l++) {
				if(l > 30) {
					break;
				}
				ans[a][l] = arr[i][l];
			}
			a++;
		}
	}
	
	
	for(i = 0; i < a; i++) {
		c = 0;
		for(k = 0; k < 30; k++) {
			if(ans[i][k] == 0) {
				break;
			}
			printf("%c", ans[i][k]);
			c = 1;
		}
		if(c == 1) {
			printf("\n");
		}	
	}
	
	return 0;
}
