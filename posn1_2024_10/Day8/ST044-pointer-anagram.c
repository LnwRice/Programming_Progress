#include <stdio.h>

char str[20001], str2[20001];
int tmp[30], tmp2[30];

int main() {
	
	int i, j, k, n, c;
	scanf("%d", &n);
	getchar();
	//get '\n'
	
	char *p, *q;
	p = str;
	q = str2;
	for(j = 0; j < n; j++) {
		gets(p);
		gets(q);
		for(i = 0; *(p+i) != '\0'; i++) {
			if(*(p+i) >= 'A' && *(p+i) <= 'Z') {
				*(p+i) = *(p+i) - 'A' + 'a';
			}
			tmp[*(p+i) - 'a']++;
		}
		for(i = 0; *(q+i) != '\0'; i++) {
			if(*(q+i) >= 'A' && *(q+i) <= 'Z') {
				*(q+i) = *(q+i) - 'A' + 'a';
			}
			tmp2[*(q+i) - 'a']++;
		}
		c = 1;
		for(i = 0; i < 26; i++) {
			if(c == 1 && tmp[i] != tmp2[i]) {
				printf("no\n");
				c = 0;
			}
			tmp[i] = 0;
			tmp2[i] = 0;
		}
		if(c) {
			printf("yes\n");
		}
	}
	
	return 0;
}
