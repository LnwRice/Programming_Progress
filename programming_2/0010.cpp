#include <stdio.h>

char P[100];

int main() {
	
	int i, a, b, c, d;
	
	scanf("%s", P);
	
	i = 0;
	
	a = 1;
	
	b = 0;
	
	c = 0;
	
	while(P[i] != 0) {
		
		if(P[i] == 'A') {
			
			d = a;
		
			a = b;
		
			b = d;
			
		}
		else if(P[i] == 'B') {
			
			d = b;
		
			b = c;
		
			c = d;
			
		}
		else if(P[i] == 'C') {
			
			d = a;
		
			a = c;
		
			c = d;
			
		}
		
		i++;
		
	}
	
	if(a == 1) {
		
		printf("1");
		
	}
	else if(b == 1) {
		
		printf("2");
		
	}
	else if(c == 1) {
		
		printf("3");
		
	}
	
	return 0;
	
}
