#include <stdio.h>

int m = 0;

void deposit(int n) {
	if(n == 0) {
		printf("Error\n");
		return;
	}
	m += n;
}

void withdraw(int n) {
	if(m - n < 0) {
		printf("Error\n");
		return;
	}
	m -= n;
}

void check() {
	printf("Your Amount : %d\n", m);
}

void out() {
	printf("End\n");
	return;
}

int main() {
	
	int i, j, k, n, c;
	
	while(1) {
		printf("1 : deposit, 2 : withdraw, 3 : check, 4 : exit; ");
		scanf("%d", &n);
		if(n < 1 || n > 4) {
			printf("Invalid input\n");
			return 0;
		}
		if(n == 1) {
			printf("Enter Amount : ");
			scanf("%d", &c);
			deposit(c);
		}
		if(n == 2) {
			printf("Enter Amount : ");
			scanf("%d", &c);
			withdraw(c);
		}
		if(n == 3) {
			check();
		}
		if(n == 4) {
			out();
			return 0;
		}
	}
	
	
	
	return 0;
}
