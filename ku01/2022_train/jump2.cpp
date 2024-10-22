#include <stdio.h>

char t[9999];
	
int main() {
	
	int i, j, m, n, c;
	
	scanf("%d", &n);
	
	m = n;
	
	scanf("%s", t);
	
	for(i = 0; i < n; i++) {
		
		c = i + 1;
		
		if(t[i] == '#') {
			
			//printf("%d %d %d\n", i, c, n - c);
		
			if(i >= n - c) {
				
				if(m > i) {
					m = i;
				}
				
			} else {
				if(m > n - c) {
					m = n - c;
				}
			}	
			
		}
		
	}
	
	printf("%d", m);
	
	return 0;
	
}
