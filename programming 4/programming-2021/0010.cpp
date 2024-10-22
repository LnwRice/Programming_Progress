#include <stdio.h>

char t[60];

int main() {
	
	int i, a, b, c, d;
	
	scanf("%s", t);
	
	a = 1;
	b = 0;
	c = 0;
	
	for(i = 0; t[i] != 0; i++) {
		
		if(t[i] == 'A') {
			d = a;
			a = b;
			b = d;	
		}
		else if(t[i] == 'B') {
			d = b;
			b = c;
			c = d;
		}
		else {
			d = a;
			a = c;
			c = d;
		}
		
	}
	
	if(a == 1) {
		printf("%d", 1);
	}
	else if(b == 1) {
		printf("%d", 2);
	}
	else if(c == 1) {
		printf("%d", 3);
	}
	
	return 0;
	
}
