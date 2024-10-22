#include <stdio.h>

int plus(int a, int b) {
	return a + b;
}

int fibo(int n) {
	if(n <= 1) {
		return n;
	}
	return fibo(n - 1) + fibo(n - 2);
}

int gcd(int x, int y) {
	if(x % y == 0) {
		return y;
	}
	return gcd(y, x % y);
}

int main() {
	int x, y, z, n, len;
	int i, j, k;
	char str[100];

	/*
	scanf("%d %d", &x, &y);
	
	//z = plus(x, y);

	z = gcd(x, y);

	printf("%d\n", z);
	/**/
	
	/*
	scanf("%d", &x);
	
	z = fibo(x);

	printf("%d\n", z);
	/**/
	
	/*
	scanf("%s", str);
	
	for(len = 0; str[len] != 0; len++);
	
	printf("%d\n", len);
	/**/
	
	/*
	scanf("%s", str);
	
	x = 0;
	y = 0;
	
	for(i = 0; str[i] != 0; i++) {
		x = x * 10 + (str[i] - '0');
		//x %= 3;
		
		y = y * 10 + (str[i] - '0');
		//y %= 11;
	}
	
	printf("%d %d\n", x, y);

	scanf("%d", &x);
	
	printf("%d %d\n", x % 3, x % 11);
	/**/
	
	/*
	scanf("%d %d", &x, &y);
	
	z = 0;
	
	for(i = 1; i <= y; i++) {
		
		z = z + x;
		
	}

	printf("%d\n", z);
	/**/
	
	scanf("%d", &n);
	
	for(i = 1; i <= n; i++) {
		
		scanf("%s", str);
		
		j = 0;

		while(str[j + 1] != 0) {

			j++;

		}
		
		if(j == 0 && str[j] == '2') {

			printf("T\n");

		} else {
			
			if((str[j] - '0') % 2 == 1) {
				
				printf("T\n");
				
			} else {
				
				printf("F\n");
				
			}
			 
		}
		
	}
	
	return 0;
}

