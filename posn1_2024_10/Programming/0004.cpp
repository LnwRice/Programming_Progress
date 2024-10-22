#include <stdio.h>

char str[100000];

int main() {
	
	int c = 0, s = 0, i, j, k;
	
	scanf("%s", str);
	
	for(i = 0; str[i] != 0; i++) {
		if(str[i] >= 'a' && str[i] <= 'z') {
			s = 1;
		}
		else if(str[i] >= 'A' && str[i] <= 'Z') {
			c = 1;
		}
		if(s == 1 && c == 1) {
			printf("Mix\n");
			return 0;
		}
	}
	
	if(c == 1) {
		printf("All Capital Letter\n");
	}
	else if(s == 1) {
		printf("All Small Letter\n");
	}
	
	return 0;
}
