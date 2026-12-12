#include <stdio.h>

char n[100];   

int main() {
	
	int a, b, i, j, x, len, z, y;
	
	scanf("%s", n);
	
	for(len = 0; n[len] != 0; len++) {
	}
	
	printf(".");
	
	for(i = 1; i <= len; i++) {
		
		j = i % 3;
		
		if(j != 0) {
			
			printf(".#..");
			
		}
		else if(j == 0) {
			
			printf(".*..");
			
		}
		
	}
	
	printf("\n");
	
	printf(".");
	
	for(i = 1; i <= len; i++) {
		
		j = i % 3;
		
		if(j != 0) {
			
			printf("#.#.");
			
		}
		else if(j == 0) {
			
			printf("*.*.");
			
		}
		
	}
	
	printf("\n");
	
	x = 0;
	
	for(i = 1; i <= len; i++) {
		
		j = i % 3;
		
		y = 3;
		
		z = 4;
		
		if(i != y && i != z) {
			
			printf("#.");
			
			y = y + 3;
		
			z = z + 3;
			
		}
		else if(i == y || i == z) {
			
			printf("*.");
			
		}
		
		printf("%c", n[x]);
		
		x++;
		
		printf(".");
		
	}
	
	if(len == 2) {

		printf("#");
		
	}
	else if(i != y && i != z) {
			
		printf("#");
			
	}
	else if(i == y || i == z) {
			
		printf("*");
			
	}
	
	printf("\n");
	
	printf(".");
	
	for(i = 1; i <= len; i++) {
		
		j = i % 3;
		
		if(j != 0) {
			
			printf("#.#.");
			
		}
		else if(j == 0) {
			
			printf("*.*.");
			
		}
		
	}
		
	printf("\n");	
		
	printf(".");
	
	for(i = 1; i <= len; i++) {
		
		j = i % 3;
		
		if(j != 0) {
			
			printf(".#..");
			
		}
		else if(j == 0) {
			
			printf(".*..");
			
		}
		
	}
	
	return 0;
	
}
