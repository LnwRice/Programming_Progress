#include <stdio.h>

char str[1001][31];
int arr[1001];

bool check(int a, int b) {
	//arr[a], arr[b]
	//printf("a = %d b = %d\n", a, b);
	int i, j, k, c, d;
	
	c = arr[a];
	d = arr[b];
	
	for(i = 0; i < 30; i++) {
		//printf("i = %d, c = %d, d = %d, %c %d %c %d\n", i, c, d, str[c][i], str[c][i], str[d][i], str[d][i]);
		if(str[c][i] == 0 || str[d][i] == 0) {
			//return false;
		}
		if(str[c][i] > str[d][i]) {
			//printf("return\n");
			return true;
		}
		if(str[c][i] < str[d][i]) {
			//printf("return\n");
			return false;
		}
	}
	return false;
}

int main() {
	
	int i, j, k, m, n, c;
	
	scanf("%d", &n);	
	
	for(i = 0; i < n; i++) {
		scanf("%s", str[i]);
		arr[i] = i;
	}
	
	for(i = 0; i < n; i++) {
		for(j = i + 1; j < n; j++) {
			if(check(i, j)) {
				//printf("swap\n");
				c = arr[i];
				arr[i] = arr[j];
				arr[j] = c;
				for(k = 0; k < n; k++) {
					//printf("%s\n", str[arr[k]]);
				}
				//printf("\n");
			}
		}
	}
	
	//printf("1\n");
	
	printf("%s\n", str[arr[0]]);
	
	for(i = 1; i < n; i++) {
		c = 0;
		for(j = 0; j < 30; j++) {
			if(str[arr[i]][j] == str[arr[i-1]][j]) {
				c++;
			}
		}
		if(c == 30) {
			//printf("skip\n");
			continue;
		}
		printf("%s\n", str[arr[i]]);
	}
	
	return 0;
}