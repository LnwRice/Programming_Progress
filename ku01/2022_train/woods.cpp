#include <stdio.h>
#include <math.h>

int t[12][120000], a[120000], b[120000];

int main() {
	
	int i, j, k, n, w, l, c, r, Rice;
	
	scanf("%d %d %d", &n, &w, &l);
	
	Rice = 0;
	
	for(i = 0; i < n; i++) {
		
		for(k = 1; k <= w; k++) {
			b[k] = 0;
		}
		
		scanf("%d", &c);
		
		for(j = 0; j < c; j++) {
			scanf("%d", &r);
			t[i][r] = 1;
			
			for(k = -l; k <= l; k++) {
				if(r + k >= 1 && r + k <= w) {
					b[r + k] = 1;
				}
			}
			
		}
		
		for(k = 1; k <= w; k++) {
			if(b[k] == 1) {
				a[k]++;
			}
		}
		
	}
	
	for(i = 1; i <= w; i++) {
		
		if(a[i] == n) {
			Rice = 1;
			break;
		}
		
	}
	
	printf("%d", Rice);
	
	return 0;
	
}
