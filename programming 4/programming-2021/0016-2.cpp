#include <stdio.h>

char t[200];

int main() {
	
	int i, j, n, a, b, g;
	
	char o;
	
	scanf("%d", &n);
	
	scanf("%s", t);
	
	a = 0;
	b = 0;
	g = 0;
	
	j = 1;
	
	for(i = 0; i < n; i++ ) {
		
		if(j == 1 && t[i] == 'A') {
		
			a++;
		
		}
		
		if(j == 2 && t[i] == 'B') {
			
			a++;
			
		}
		
		if(j == 3 && t[i] == 'C') {
			
			a++;
			
		}
		
		j++;
		
		if(j == 4) {
			j = 1;
		}
		
	}
	
	j = 1;
	
	for(i = 0; i < n; i++ ) {
		
		if(j == 1 && t[i] == 'B') {
		
			b++;
		
		}
		
		if(j == 2 && t[i] == 'A') {
			
			b++;
			
		}
		
		if(j == 3 && t[i] == 'B') {
			
			b++;
			
		}
		
		if(j == 4 && t[i] == 'C') {
			
			b++;
			
		}
		
		j++;
		
		if(j == 5) {
			j = 1;
		}
		
	}
	
	j = 1;
	
	for(i = 0; i < n; i++ ) {
		
		if(j == 1 && t[i] == 'C') {
		
			g++;
		
		}
		
		if(j == 2 && t[i] == 'C') {
			
			g++;
			
		}
		
		if(j == 3 && t[i] == 'A') {
			
			g++;
			
		}
		
		if(j == 4 && t[i] == 'A') {
			
			g++;
			
		}
		
		if(j == 5 && t[i] == 'B') {
			
			g++;
			
		}
		
		if(j == 6 && t[i] == 'B') {
			
			g++;
		
		}
		
		j++;
		
		if(j == 7) {
			j = 1;
		}
		
	}
	
	if(a == b && a == g) {
		
		printf("%d\n", a);
		printf("Adrian");
		printf("\n");
		printf("Bruno");
		printf("\n");
		printf("Goran");
		
	}
	else if(a > b && a > g) {
		
		printf("%d\n", a);
		printf("Adrian");
		
	}
	else if(b > a && b > g) {
		
		printf("%d\n", b);
		printf("Bruno");
		
	}
	else if(g > a && g > b) {
		
		printf("%d\n", g);
		printf("Goran");
		
	}
	else if(a == b && a > g) {
		
		printf("%d\n", a);
		printf("Adrian");
		printf("\n");
		printf("Bruno");
		
	}
	else if(a == g && a > b) {
		
		printf("%d\n", a);
		printf("Adrian");
		printf("\n");
		printf("Goran");
		
	}
	else if(b == g && b > a) {
		
		printf("%d\n", b);
		printf("Bruno");
		printf("\n");
		printf("Goran");
		
	}
	
	return 0;
	
}
