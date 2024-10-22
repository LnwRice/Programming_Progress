#include <stdio.h>

int table[24000];

int find(int t, int m) {
	
	//m = 2;
	// 2 - t/2
	
	if(m >= t / 2) {
		return 1;
	}
	
	if(t % m != 0) {
		return find(t, m + 1);
	}
	else {
		return 2;
	}
	
	return 1;
	
}

int main() {
	
	int i, j, k, n, a, b, c, t, m, ans, last_c;

	scanf("%d %d", &a, &b);
	
	c = 0;
	
	for(i = 2; i < 15001; i++) {
		
		//table[i] = find(i, 2);
		
	}
	
	last_c = 0;
	
	for(i = a; i <= b; i++) {
		
		for(j = i; j <= b; j++) {
			
			for(k = j; k <= b; k++) {
				
				t = i + j + k;
				
				ans = table[t];
				
				//printf("%d %d\n", t, ans);
				
				if(ans == 1) {
					
					//printf("%d %d %d\n", i, j, k);
					
					c++;
				}	
				
			}
			
		}
		
		//printf("%d %d %d\n", i, c - last_c, c);
		
		last_c = c;
		
	}
	
	printf("%d", c);
	
	return 0;
	
}
