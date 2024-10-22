#include <stdio.h>

double arr[2000];
char name[2000][120];

int main() {
	
	int i, j, k, m, n, c, Mi = 0;
	double M = -1;
	
	scanf("%d", &n);
	
	for(j = 0; j < 3; j++) {
		M = -1;
		for(i = 0; i < n; i++) {
			if(j == 0) {
				scanf("%lf %s", &arr[i], name[i]);
			}
			if(M < arr[i]) {
				M = arr[i];
				Mi = i;
			}
		}
		printf("%s\n", name[Mi]);
		arr[Mi] = 0;
	}
	
	return 0;
}
