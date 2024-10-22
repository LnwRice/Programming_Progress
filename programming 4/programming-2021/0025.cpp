#include <stdio.h>

char a[300], b[300], c[2], ans[300];
int rev_a[300], rev_b[300], rev_ans[300]; 
/*
int length(char a) {
	int len;
	
	for(len = 0; a[len] != 0; len++) {
		
	}

	return len;
}
*/
int main() {
	
	int i, j, k, len_a, len_b, M, ans, l, o, p;
		
	scanf("%s %s %s", a, c, b);
	
	//an = length(a);
	
	for(len_a = 0; a[len_a] != 0; len_a++) {
		
	}
	
	//bn = length(b);
	
	for(len_b = 0; b[len_b] != 0; len_b++) {
		
	}
	
	j = len_a - 1;
		
	for(i = 0; i < len_a; i++) {
		
		rev_a[i] = a[j] - '0';
		
		j--;
		
	}
		
	j = len_b - 1;	
	
	for(i = 0; i < len_b; i++) {
		
		rev_b[i] = b[j] - '0';
		
		j--;
		
	}
	
	//printf("%d", c);
	//printf("%c", c + '0');
	
	if(c[0] == '+') {
	
		j = len_a;
		k = len_b;
	
		for(i = 0; i < 101; i++) {
		
			rev_ans[i] = rev_a[i] + rev_b[i] + rev_ans[i];
		
			if(rev_ans[i] >= 10) {
				rev_ans[i] = rev_ans[i] - 10;
				rev_ans[i + 1] = rev_ans[i + 1] + 1;
			}
		
			j--;
			k--;
		
			if(j <= 0 && k <= 0) {
				break;
			}
		
		}
		
		if(rev_ans[i + 1] != 0) {
			i = i + 1;
		}
		
		for(i = i; i >= 0; i--) {
			printf("%d", rev_ans[i]);
		}
	}
	else if(c[0] == '*') {
	
		for(i = 0; i < len_a; i++) {
		
			for(l = 0; l < len_b; l++) {
				
				j = l + i;
				
				rev_ans[j] = rev_a[i] * rev_b[l] + rev_ans[j];
		
				while(rev_ans[j] >= 10) {			
					rev_ans[j] = rev_ans[j] - 10;
					rev_ans[j + 1] = rev_ans[j + 1] + 1;
				}

			}
		
		}
		
		for(i = 201; rev_ans[i] == 0; i--) {
			
		}
		
		for(i = i; i >= 0; i--) {
		
			printf("%d", rev_ans[i]);
		
		}
	}
	
	return 0;
	
}
