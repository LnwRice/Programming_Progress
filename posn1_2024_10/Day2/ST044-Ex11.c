#include <stdio.h>

char n[100000];

int main() {
	
	int a, len;
	
	printf("Please enter number : ");
	scanf("%s", n);
	
	for(len = 0; n[len] != 0; len++);
	
	a = n[len-1] - '0';
	if(a == 0) {
		printf("Zero");
	}
	else if(a == 1) {
		printf("One");
	}
	else if(a == 2) {
		printf("Two");
	}
	else if(a == 3) {
		printf("Three");
	}
	else if(a == 4) {
		printf("Four");
	}
	else if(a == 5) {
		printf("Five");
	}
	else if(a == 6) {
		printf("Six");
	}
	else if(a == 7) {
		printf("Seven");
	}
	else if(a == 8) {
		printf("Eight");
	}
	else if(a == 9) {
		printf("Nine");
	}
	else {
		printf("Error");
	}
	
	
	return 0;
}
