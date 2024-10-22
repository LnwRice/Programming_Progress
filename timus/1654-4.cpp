#include <stdio.h>

char str[200001], ans[200001];

int main() {
	
	int i, j, k, l, m, n, index;
	
	scanf("%s", str);
	
	index = 0;
	for(i = 0; str[i] != 0; i++) {
		if(str[i] == str[i+1]) {
			i++;
			continue;
		}
		if(index > 0) {
			if(str[i] == ans[index-1]) {
				index--;
				continue;
			}
		}

		ans[index] = str[i];
		index++;
		/*
		for(l = 0; l < index; l++) {
			printf("%c", ans[l]);
		}
		printf("\n");
		*/
	}
	
	for(l = 0; l < index; l++) {
		printf("%c", ans[l]);
	}
	
	return 0;
}
