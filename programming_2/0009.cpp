#include <stdio.h>

char P[5];

int main() {
	
	int a, b, c, d, i;
	
	scanf("%d %d %d", &a, &b, &c);
	
	i = 0;
	
	while(i < 3) {
		
		if(a > b) {
		
			d = a;
		
			a = b;
		
			b = d;
		
		}
		else if(a > c) {
		
			d = a;
		
			a = c;
		
			c = d;
			
		}
		else if(b > c) {
		
			d = b;
		
			b = c;
		
			c = d;
		
		}
		
		i++;
		
	}
	
	scanf("%s", P);

	d = 0;
	
	while(d < 3) {
		
		if(P[d] == 'A') {
			
			printf("%d", a);
			
			printf(" ");
			
		}
		else if(P[d] == 'B') {
			
			printf("%d", b);
			
			printf(" ");
			
		}
		else if(P[d] == 'C') {
			
			printf("%d", c);
			
			printf(" ");
			
		}
			
		d++;
		
	}

	return 0;
	
}
