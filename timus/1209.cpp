#include <stdio.h>

int t[200000], k[300000];

int main() {
	
	int i, j, n, M, l;
	
	scanf("%d", &n);
	
	for(i = 1; i < 66000; i++) {
		t[i] = t[i-1] + i;
		//printf("%d\n", t[i]);
	}
	
	// printf("%d\n", t[33000]);
	// 544516500
	
	//printf("%d\n", t[65535]);
	
	j = 0;
	for(i = 0; i < n; i++) {
		scanf("%d", &k[i]);
		l = 1;
		
		if(k[i] <= k[i-1]) {
			j = 0;
		}
		
		if(k[i] >= 544516500) {
			j = 33000;
		}
		
		for( ; (t[j]+1) <= k[i]; j++) {
			
			if(k[i] > 2147450881) {
				break;
			}
			
			if((t[j] + 1) == k[i]) {
				printf("1\n");
				l = 0;
				break;
			}
		}
		
		if(l) {
			printf("0\n");
		}
		
	}
	
	return 0;
	
}
