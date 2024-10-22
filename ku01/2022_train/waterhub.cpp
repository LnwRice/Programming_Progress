#include <stdio.h>
#include <math.h>

int find_m[12000], t[120][120];

int main() {
	
	int i, j, n, m, c, k, a, b;
	
	m = 99999;
	
	scanf("%d", &n);
	
	for(i = 0; i < n; i++) {
		
		scanf("%d", &t[i][0]);
		scanf("%d", &t[i][1]);
		
	}
	
	for(i = 0; i < n; i++) {		
		
		for(j = 0; j < n; j++) {
		
			if(j == i) {
				j++;
			}
		
			for(k = 0; k < n; k++) {
					find_m[k] = 0;
			}
			
			for(k = 0; k < n; k++) {
				
				if(k == i || k == j) {
					k++;
				}
				
				// 0 = x, 1 = y
				a = abs(t[i][0] - t[k][0]) + abs(t[i][1] - t[k][1]);
				b = abs(t[j][0] - t[k][0]) + abs(t[j][1] - t[k][1]);
				
				// find min of distance from i to k and j to k then put in array
				
				if(a >= b) {
					find_m[k] = b; 
				}
				else {
					find_m[k] = a; 
				}
				
				//printf("i = %d j = %d k = %d a = %d b = %d find_m = %d\n", i, j, k, a, b, find_m[k]);
				// 3 2, 8 3
			}
			
			c = 0;
			for(k = 0; k < n; k++) {
				c = find_m[k] + c;
			}
		
			if(m > c) {
				m = c;
			}
			
			//printf("c = %d m = %d\n", c, m);
		
		}
		
	}
	
	printf("%d", m);
	
	return 0;
	
}
