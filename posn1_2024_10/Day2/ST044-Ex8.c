#include <stdio.h>

int main() {
	
	int n1, n2, n3, n4, n5, odd = 0, even = 0;
	
	printf("Enter number 1 : ");
	scanf("%d", &n1);
	if(n1 % 2 == 0) {
		even++;
	}
	else {
		odd++;
	}
	
	printf("Enter number 2 : ");
	scanf("%d", &n2);
	if(n2 % 2 == 0) {
		even++;
	}
	else {
		odd++;
	}
	
	printf("Enter number 3 : ");
	scanf("%d", &n3);
	if(n3 % 2 == 0) {
		even++;
	}
	else {
		odd++;
	}
	
	printf("Enter number 4 : ");
	scanf("%d", &n4);
	if(n4 % 2 == 0) {
		even++;
	}
	else {
		odd++;
	}
	
	printf("Enter number 5 : ");
	scanf("%d", &n5);
	if(n5 % 2 == 0) {
		even++;
	}
	else {
		odd++;
	}
	
	printf("even number : %d\nodd number : %d\n", even, odd);
	
	return 0;
}
