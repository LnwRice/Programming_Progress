#include <stdio.h>

int c[1001];
double r[1001], tr[3];
char name[1001][101], tn[3][101];

bool swap(int a, int b) {
	return b, a;
}

int main() {
	
	int i, j, k, l, m, n;
	//double r;
	
	scanf("%d", &n);
	
	for(i = 0; i < n; i++) {
		c[i] = i;
		scanf("%lf", &r[i]);
		scanf("%s", name[i]);
	}
	
	for(i = 0; i < n; i++) {
		for(j = i+1; j < n; j++) {
			if(r[i] < r[j]) {
				swap(r[i], r[j]);
				swap(c[i], c[j]);
			}
		}
	}
	
	printf("\n");
	for(i = 0; i < 3; i++) {
		for(j = 0; name[c[i]][j] != 0; j++) {
			printf("%c", name[c[i]][j]);
		}
		printf("\n");
	}
	
	return 0;
}
