#include <stdio.h>

char command[101][9], name[101][31], password[101][31];
int log[101];

int main() {
	
	int i, j, k, l, count, start, c, n, m, M, len;

	scanf("%d", &n);
	
	M = 0;
	for(i = 0; i < n; i++) {
		scanf("%s", command[i]);
		for(len = 0; command[i][len] != 0; len++);
		scanf("%s", name[i]);
		if(len == 8 || len == 5) {
			scanf("%s", password[i]);
		}
	}
	
	printf("%c", M);
	
	
	return 0;
}
