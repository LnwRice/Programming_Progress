#include <stdio.h>

char str[51];

int main() {
	
	int i, j, k, l, count, start, c, n, m, M, M_start, M_end, s, e;
	
	scanf("%s", str);
	
	M = 0;
	for(i = 0; str[i] != 0; i++) {
		for(j = i+1; str[j] != 0; j++) {
			c = 0;
			for(s = i, e = j, k = i, l = j - i; s <= k + l + 1; s++, e++) {
				for(count = 0; str[s+count] == str[k+count] && count <= j - i; count++);
				if(count >= j - i) {
					k += s-i;
					c++;
				}
				
			}
			
			if(M < c) {
				M = c;
				M_start = i;
				M_end = j;
			}
			
		}
	}
	
	for(i = M_start; i <= M_end; i++) {
		printf("%c", str[i]);
	}
	
	return 0;
}
