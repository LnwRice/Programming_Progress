#include <stdio.h>

int main() {
	
	int Hb, Hw, Bb, Bw, x, y, i, j, a, b, c, d, max;
	
	scanf("%d %d %d %d %d %d", &Hw, &Hb, &Bw, &Bb, &x, &y);
	
	/*
	Hb Bw = a
	Hb Bb = b
	Hw Bw = c
	Hw Bb = d
	*/
	
	max = 0;
	
	for(a = 0; a <= y && a <= Hb && a <= Bw; a++) {
		
		for(b = 0; b <= x && b <= Hb && b <= Bb; b++) {
			
			if(a + b > Hb) {
						
				break;
									
			}
					
			for(c = 0; c <= x && c <= Hw && c <= Bw; c++) {
		
				if(a + c > Bw) {
						
					break;
					
				}
				
				if(b + c > x) {
					
					break;
					
				}
				
				for(d = 0; d <= y && d <= Hw && d <= Bb; d++) {
					
					if(b + d > Bb) {
						
						break;
						
					}
					
					if(a + d > y) {
						
						break;
						
					}
					
					if(c + d > Hw) {
						
						break;
						
					}
		
					if(max < a + b + c + d) {
						
						max = a + b + c + d;

					}			
					
				}
				
			}
			
		}
		
	}
	
	printf("%d\n", max);
	
	return 0;
	
}
