#include <stdio.h>

char arr[101];
int a, b, g;

int main() {
	
	int i, j, k, n;
	
	scanf("%d", &n);
	
	scanf("%s", arr);
	
	//printf("%c\n", arr[3]);
	
	for(i = 0; i < n; i++) {
		if((i+1) % 3 == 0) {
			//Adrian ans = c
			if(arr[i] == 'C') {
				a++;
			}
		}
		if((i+1) % 3 == 1) {
			if(arr[i] == 'A') {
				a++;
			}
		}
		if((i+1) % 3 == 2) {
			if(arr[i] == 'B') {
				a++;
			}
		}
		//printf("%c %d\n", arr[i], a);
	}
	
	for(i = 0; i < n; i++) {
		if((i+1) % 4 == 0) {
			if(arr[i] == 'C') {
				b++;
			}
		}
		if((i+1) % 4 == 1) {
			if(arr[i] == 'B') {
				b++;
			}
		}
		if((i+1) % 4 == 2) {
			if(arr[i] == 'A') {
				b++;
			}
		}
		if((i+1) % 4 == 3) {
			if(arr[i] == 'B') {
				b++;
			}
		}
	}
	
	for(i = 0; i < n; i++) {
		if((i+1) % 6 == 0) {
			if(arr[i] == 'B') {
				g++;
			}
		}
		if((i+1) % 6 == 1) {
			if(arr[i] == 'C') {
				g++;
			}
		}
		if((i+1) % 6 == 2) {
			if(arr[i] == 'C') {
				g++;
			}
		}
		if((i+1) % 6 == 3) {
			if(arr[i] == 'A') {
				g++;
			}
		}
		if((i+1) % 6 == 4) {
			if(arr[i] == 'A') {
				g++;
			}
		}
		if((i+1) % 6 == 5) {
			if(arr[i] == 'B') {
				g++;
			}
		}
	}
	
	if(a == b && b == g) {
		printf("%d\n", a);
		printf("Adrian\nBruno\nGoran\n");
		return 0;
	}
	
	if(a == b && a > g) {
		printf("%d\n", a);
		printf("Adrian\nBruno\n");
		return 0;
	}
	
	if(b == g && b > a) {
		printf("%d\n", b);
		printf("Bruno\nGoran\n");
		return 0;
	}
	
	if(a == g && a > b) {
		printf("%d\n", a);
		printf("Adrian\nGoran\n");
		return 0;
	}
	
	if(a > b && a > g) {
		printf("%d\n", a);
		printf("Adrian\n");
		return 0;
	}
	
	if(b > a && b > g) {
		printf("%d\n", b);
		printf("Bruno\n");
		return 0;
	}
	
	printf("%d\n", g);
	printf("Goran\n");
	
	return 0;
}