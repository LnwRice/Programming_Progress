#include <stdio.h>

int mana[102], dmg[102];

int arr[102][5002]; 

int max(int a, int b) {
	if(a > b) {
		return a;
	}
	return b;
}

int main() {
	
	int i, j, k, n, m, c, w, v;
	
	scanf("%d", &n);
	
	for(i = 1; i <= n; i++) {
		scanf("%d %d", &mana[i], &dmg[i]);
	}
	
	scanf("%d", &m);
	
	for(i = 1; i <= n; i++) {
		w = 0;
		v = 0;
		for(j = 0; j <= m; j++) {
			arr[i][j] = max(arr[i][j - 1], arr[i - 1][j]);
			if(j - mana[i] >= 0) {
				arr[i][j] = max(arr[i][j], arr[i - 1][j - mana[i]] + dmg[i]);
			}
			/*
			if(v < arr[i-1][j]) {
				v = arr[i-1][j];
				w = j;
			}
			
			c = 0;
			if(w + mana[i] <= j) {
				arr[i][j] = v + dmg[i];
				c = c + mana[i] + w;
			}
			else {
				if(mana[i] <= j && dmg[i] > arr[i-1][j]) {
					arr[i][j] = dmg[i];
					c = c + mana[i];
					
					if(j > mana[i] && c < j) {
						arr[i][j] = arr[i][j] + arr[i-1][j-c];
					}
					
				}
				else {
					arr[i][j] = arr[i-1][j];
					c = c + w;
				}
			}
			*/
			/*
			if(j > mana[i] && c < j) {
				arr[i][j] = arr[i][j] + arr[i-1][j-c];
			}
			*/
		}
		
		/*
		for(k = 0; k <= m; k++) {
			printf("%d ", arr[i][k]);
		}
		printf("\n");
		*/
	}
	
	printf("%d\n", arr[n][m]);
	
	return 0;
}
