#include <stdio.h>
#include <string.h>

char in_a[101], in_b[101], ans[10001];
char a[101], b[101];
char o;
int tmp[10001];

int len_a, len_b, len_ans;

void sum(char *a, char *b) {	
	
	int i, j, k, M, c;
	/*
	for(i = len_a - 1; i >= 0; i--) {
		printf("%d", a[i]);
	}
	*/
	M = len_a;
	if(len_b > M) {
		M = len_b;
	}
	
	len_ans = M - 1;
	
	for(i = 0; i < M; i++) {
		ans[i] += a[i] + b[i];
		c = ans[i] / 10;
		//printf("i = %d, c = %d\n", i, c);
		//printf("ans[%d] = %d\n", i, ans[i]);
		if(c > 0) {
			ans[i] %= 10;
			//printf("ans[%d] = %d\n", i, ans[i]);
			ans[i+1] += c;
			//printf("ans[%d + 1] = %d\n", i, ans[i + 1]);
		}
		
	}
	
	if(ans[M] != 0) {
		len_ans++;
	}
	
	//len_ans = strlen(ans);
	//printf("%d", len_ans);
	for(i = len_ans; i >= 0; i--) {
		printf("%d", ans[i]);
	}
	
	
}

void mul(char *a, char *b) {
	
	int i, j, k, M, c;
	
	for(i = 0; i < len_a; i++) {
		for(j = 0; j < len_b; j++) {
			tmp[i + j] += a[i] * b[j];
			//printf("%d\n", tmp[i+j]);
		}
	}
	
	M = len_a;
	if(len_b > M) {
		M = len_b;
	}
	
	for(i = 0; i <= M || tmp[i] % 10 > 0; i++) {
		c = tmp[i] / 10;
		if(c > 0) {
			tmp[i] %= 10;
			tmp[i+1] += c;
		}
	}
	
	
	c = 0;
	for(i = len_a + len_b; i >= 0; i--) {
		if(tmp[i] == 0 && c == 0) {
			continue;
		}
		c++;
		printf("%d", tmp[i]);
	}
	
}

int main() {
	
	int i, j, k;
	
	scanf("%s %c %s", in_a, &o, in_b);
	
	len_a = strlen(in_a);
	len_b = strlen(in_b);
	
	for(i = len_a - 1, j = 0; i >= 0; i--, j++) {
		a[j] = in_a[i] - '0';
	}
	for(i = len_b - 1, j = 0; i >= 0; i--, j++) {
		b[j] = in_b[i] - '0';
	}
	
	if(o == '+') {
		sum(a, b);
	}
	
	if(o == '*') {
		mul(a, b);
	}
	
	return 0;
}