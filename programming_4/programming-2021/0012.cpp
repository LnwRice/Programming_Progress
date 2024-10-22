#include <stdio.h>

char t[20];

int main() {
	
	int i, a;
	
	scanf("%s", t);
	
	for(a = 0; t[a] != 0; a++);
	
	for(i = 1; i <= 15; i++) {
	
		if(i % 3 != 0 && t[i-1] != 0) {
			printf("..#.");
		}
		
		if(i % 3 == 0 && t[i-1] != 0) {
			printf("..*.");
		}
		
	}
	
	printf(".");
	printf("\n");
	
	for(i = 1; i <= 15; i++) {
	
		if(i % 3 != 0 && t[i-1] != 0) {
			printf(".#.#");
		}
		
		if(i % 3 == 0 && t[i-1] != 0) {
			printf(".*.*");
		}
		
	}
	
	printf(".");
	printf("\n");
	
	for(i = 1; i <= a; i++) {
	
		if(i % 3 != 0 && t[i-1] != 0 && i != 4 && i != 7 && i != 10 && i != 13) {
			printf("#.");
			printf("%c", t[i-1]);
			printf(".");
		}
		else if(t[i-1] != 0 && i % 3 == 0) {
			printf("*.");
			printf("%c", t[i-1]);
			printf(".");
		}
		else {
			printf("*.");
			printf("%c", t[i-1]);
			printf(".");
		}
		
	}
	
	if(a % 3 == 0) {
		printf("*");
	}
	else {
		printf("#");
	}
	
	printf("\n");
	
	for(i = 1; i <= 15; i++) {
	
		if(i % 3 != 0 && t[i-1] != 0) {
			printf(".#.#");
		}
		
		if(i % 3 == 0 && t[i-1] != 0) {
			printf(".*.*");
		}
		
	}
	
	printf(".");
	printf("\n");
	
	for(i = 1; i <= 15; i++) {
	
		if(i % 3 != 0 && t[i-1] != 0) {
			printf("..#.");
		}
		
		if(i % 3 == 0 && t[i-1] != 0) {
			printf("..*.");
		}
		
	}
	
	printf(".");
	printf("\n");
	
	return 0;
	
}
