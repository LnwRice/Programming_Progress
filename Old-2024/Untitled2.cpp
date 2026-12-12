#include <stdio.h>

char x[20];

int main() {
	
	int a, b, c, d, e, f, i;
	
	for(i = 1; i <= 20; i++) {
		
		scanf("%d", &x[i]);
		
	}
	
	a = x[1] + x[2] + x[3] + x[4];
	
	b = x[5] + x[6] + x[7] + x[8];
	
	c = x[9] + x[10] + x[11] + x[12];
	
	d = x[13] + x[14] + x[15] + x[16];
	
	e = x[17] + x[18] + x[19] + x[20];
	
	f = a;
	
	if(f < b) {
		f = b;
	}
	if(f < c) {
		f = c;
	}
	if(f < d) {
		f = d;
	}
	if(f < e) {
		f = e;
	}
	
	printf("%d", f);
	
	return 0;
	
}
