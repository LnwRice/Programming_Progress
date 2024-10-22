#include <stdio.h>

int main() {
	
	int Hw, Hb, Bw, Bb, x, y, L, a, b, c, d;
	
	scanf("%d %d %d %d %d %d", &Hw, &Hb, &Bw, &Bb, &x, &y);
	
	L = 0;
	
	a = 0;
	
	while(a <= x) {
		
		b = 0;
		
		while(a + b <= x) {
			
			c = 0;
			
			while(c <= y) {
				
				if(a + c > Hw) {
				
					break;
					
				}
				
				d = 0;
				
				while(c + d <= y) {

					if(a + c <= Hw) {
						
						if(b + d <= Hb) {
							
							if(a + d <= Bw) {
								
								if(b + c <= Bb) {
									
									if(L < a + b + c + d) {

										L = a + b + c + d;

									}
									
								}
								
							}
							
						}
						
					}
					
					d++;
					
				}
				
				c++;
				
			}
			
			b++;
			
		}
		
		a++;
		
	}
	
	printf("%d", L);
	
	return 0;
	
}
