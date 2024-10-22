#include <stdio.h>

int plus(int a, int b) {
	return a + b;
}

int plus_2(int a, int b) {
	int c, i;
	c = 0;
	for(i = 1; i <= a; i++) {
		c++;
	}
	for(i = 1; i <= b; i++) {
		c++;
	}
	return c;
}

int plus_3(int a, int b) {
	if(b == 0) {
		return a;
	}
	if(b > 0) {
		return plus_3(a + 1, b - 1);
	}
	return plus_3(a - 1, b + 1);
}

int mul(int a, int b) {
	return a * b;
}

int mul_2(int a, int b) {
	int c, i;
	c = 0;
	for(i = 1; i <= a; i++) {
		c = plus_2(c, b);
	}
	return c;
}

int main() {
	int a, b;
	
	scanf("%d %d", &a, &b);
	
	printf("plus = %d\n", plus(a, b));
	printf("plus_2 = %d\n", plus_2(a, b));
	printf("plus_3 = %d\n", plus_3(a, b));
	printf("mul = %d\n", mul(a, b));
	printf("mul_2 = %d\n", mul_2(a, b));

	return 0;
}

