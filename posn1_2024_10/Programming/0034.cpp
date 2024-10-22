#include <stdio.h>

int a, b, c;

int run(int start, int end) {
	int i, j, k, l;
	for(i = start; i < end; i++) {
		for(j = start; j < end; j++) {
			for(k = start; k < end; k++) {
				if(i*k != a) {
					continue;
				}
				for(l = start; l < end; l++) {
					if(j*l != c) {
						continue;
					}
					if(i*l + j*k != b) {
						continue;
					}
					printf("%d %d %d %d", i, j, k, l);
					return 1;
				}
			}
		}
	}
	
	for(i = start; i < end; i++) {
		for(j = -100; j < end; j++) {
			for(k = -100; k < end; k++) {
				if(i*k != a) {
					continue;
				}
				for(l = -100; l < end; l++) {
					if(j*l != c) {
						continue;
					}
					if(i*l + j*k != b) {
						continue;
					}
					printf("%d %d %d %d", i, j, k, l);
					return 1;
				}
			}
		}
	}
	
	return 0;
}

int main() {
	
	int i, j, k;
	
	scanf("%d %d %d", &a, &b, &c);
	
	if(run(0,101));
	else if(run(-100, 101));
	else {
		printf("No Solution");
	}
	
	return 0;
}
