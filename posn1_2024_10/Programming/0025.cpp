#include <stdio.h>

char cmd[3];
char a[200], b[200];
int rev_a[200], rev_b[200];
int tmp[1001];

int mul(int len_a, int len_b) {
	int i, j, k;
	for(i = 0; i < len_a; i++) {
		for(j = 0; j < len_b; j++) {
			//printf("%d %d %d\n", rev_a[i], rev_b[j], i+j);
			tmp[i+j] += rev_a[i] * rev_b[j];
		}
	}
	int m = i + j, c;
	int len;
	//printf("%d\n", m);
	for(i = 0; i < m + 1; i++) {
		if(tmp[i] > 9) {
			c = tmp[i] % 10;
			tmp[i+1] += (tmp[i]-c)/10;
			tmp[i] = c;
			//printf("%d\n", c);
		}
		if(tmp[i] > 0) {
			len = i;
		}
	}
	
	return len+1;
	
}

int plus(int len_a, int len_b) {
	int i, j, c, len;
	for(i = 0; i < len_a || i < len_b; i++) {
		tmp[i] = rev_a[i] + rev_b[i];
	}
	int M = len_a;
	if(M < len_b) {
		M = len_b;
	}
	for(i = 0; i < M + 1; i++) {
		if(tmp[i] > 9) {
			c = tmp[i] % 10;
			tmp[i+1] += (tmp[i]-c)/10;
			tmp[i] = c;
		}
		if(tmp[i] > 0) {
			len = i;
		}
	}
	
	return len+1;
}

int main() {
	
	int i, j, k, n = 200, len_a, len_b, len;
	
	scanf("%s %s %s", a, cmd, b);
	
	for(len_a = 0; a[len_a] != 0; len_a++);
	for(len_b = 0; b[len_b] != 0; len_b++);
	
	for(i = 0, j = len_a - 1; i < len_a; i++, j--) {
		rev_a[i] = a[j] - '0';
	}
	for(i = 0, j = len_b - 1; i < len_b; i++, j--) {
		rev_b[i] = b[j] - '0';
	}
	/*
	for(i = 0; i < len_a; i++) {
		printf("%d", rev_a[i]);
	}
	printf("\n");
	for(i = 0; i < len_b; i++) {
		printf("%d", rev_b[i]);
	}
	printf("\n");
	*/
	
	if(cmd[0] == '*') {
		len = mul(len_a, len_b);
	}
	else {
		len = plus(len_a, len_b);
	}
	
	for(i = len-1; i >= 0; i--) {
		printf("%d", tmp[i]);
	}
	
	return 0;
}
