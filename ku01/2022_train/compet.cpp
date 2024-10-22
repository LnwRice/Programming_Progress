#include <stdio.h>
#include <math.h>

int t[120][120], a[120][120], b[120];

int main() {
	
	int i, j, k, n, c, count, r, w, t1, t2;
	
	scanf("%d %d", &n, &c);
	
	for(i = 1; i <= n; i++) {
		for(j = 1; j <= n; j++) {
			scanf("%d", &t[i][j]);
		}
	}
	
	w = n;
	r = 0;
	
	for(i = 1; i <= w; i++) {
		a[0][i] = i;
	}	
	
	while(w > 1) {
		count = 1;
		
		for(i = 1; i <= w; i = i + 2) {
			t1 = a[r][i];
			t2 = a[r][i + 1];
			
			if(t[t1][t2] == t1) {
				a[r + 1][count] = t1;
				if(t2 == c) {
					a[r + 1][count] = t2;
					c = 0;
				}
			}
			else {
				a[r + 1][count] = t2;
				if(t1 == c) {
					a[r + 1][count] = t1;
					c = 0;
				}
			}
			
			count++;
		}
		/*
		for(j = 1; j <= w; j++) {
			printf("%d ", a[r][j]);
		}
		
		printf("\n");
		/**/
		r++;
		
		w = w / 2;
		
	}
	
	printf("%d", a[r][count - 1]);
	
	return 0;
	
}
