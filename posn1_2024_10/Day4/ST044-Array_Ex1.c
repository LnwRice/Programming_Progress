#include <stdio.h>

int main() {
	
	int a[5] = {1, 2, 3, 4, 5};
	int b[5] = {1, 2};
	int c[5] = {1};
	int d[5] = {0};
	int e[] = {1, 2, 3, 4, 5};
	
	int i, j, k;
	int n = 5;
	printf("    a b c d e\n");
	for(i = 0; i < n; i++) {
		printf("[%d] ", i);
		printf("%d %d %d %d %d\n", a[i], b[i], c[i], d[i], e[i]);
	}
	
	return 0;
}
