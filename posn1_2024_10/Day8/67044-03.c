#include <stdio.h>

char str[10000], str2[10000];
int arr[30], arr2[30];

int main() {
	
	int i, j, k;
	char *p, *q;
	p = str;
	q = str2;
	
	scanf("%s %s", p, q);
	
	for(i = 0; i < strlen(p); i++) {
		if(*(p+i) >= 'a' && *(p+i) <= 'z') {
			arr[*(p+i) - 'a']++;
		}
	}
	
	for(i = 0; i < strlen(q); i++) {
		if(*(q+i) >= 'a' && *(q+i) <= 'z') {
			arr2[*(q+i) - 'a']++;
		}
	}
	
	for(i = 0; i < 26; i++) {
		if(arr[i] != arr2[i]) {
			printf("no\n");
			return 0;
		}
	}
	printf("yes\n");
	
	return 0;
}
