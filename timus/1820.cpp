#include <stdio.h>

int c, u, h, f, ch;
// count, uncook, halfcook, finish cook

int main() {
	
	int n, k, i, j;
	
	scanf("%d %d", &n, &k);
	
	u = n;
	
	//Give uncook steak higher priority
	
	if(n < k) {
		printf("2");
	}
	else {
		while(f < n) {
		
			if(u >= k) {
				u = u - k;
				h = h + k;
				c++;
			} 
			else if(u + h >= k && u > 0) {
				ch = k - u;
				h = h + u;
				u = 0;
				h = h - ch;
				f = f + ch;
				c++;
			}
			else if(u == 0 && h >= k) {
				h = h - k;
				f = f + k;
				c++;
			}
			else {
				f = f + h;
				c++;
				break;
			}
			
		}
		
		printf("%d", c);
		
	}
	
	return 0;
	
}
