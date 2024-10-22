#include <stdio.h>

int c;

char t[2400];

int main() {
	
	int i, j, n, p;
	
	/*
	printf("%d %d %d %d", 'a' % 3, 'b' % 3, 'c' % 3, 'z' % 3);
	a 1 | b 2 | c 0
	printf("%d %d %d", '.' % 3, ',' % 3, '!' % 3);
	same
	printf("%d", ' ' % 3);
	note : spacebar = 2
	/**/
	
	gets(t);
	
	for(i = 0; t[i] != 0; i++) {
		if(t[i] == ' ') {
			c = c + 1;
		} else {
			p = t[i] % 3;
			if(p == 0) {
				p = 3;
			}
			//printf("%c %d\n", t[i], p);
			c = c + p;
		}
	}
	
	printf("%d", c);
	
	return 0;
	
}
