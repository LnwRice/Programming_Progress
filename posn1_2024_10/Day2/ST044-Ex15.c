#include <stdio.h>

int main() {
	
	int h1, m1, h2, m2, h, m;
	
	scanf("%d %d %d %d", &h1, &m1, &h2, &m2);
	
	h = h2 - h1;
	m = m2 - m1;
	if(m < 0) {
		m += 60;
		h--;
	}
	if(h < 0) {
		h += 24;
	}
	
	if(h == 0 && m <= 15) {
		printf("0\n");
		return 0;
	}
	
	if(m > 0) {
		h += 1;
		m = 0;
	}
	
	if(h <= 3) {
		printf("%d\n", h*10);
	}
	else if(h <= 6) {
		printf("%d\n", 30 + (20 * (h - 3)));
	}
	else {
		printf("200\n");
	}
	
	
	return 0;
}
