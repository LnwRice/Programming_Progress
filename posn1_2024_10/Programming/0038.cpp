#include <stdio.h>
#include <string.h>
#include <stdlib.h>

struct dic {
	char text[31];
};

struct dic* str;

void swap(struct dic* a, struct dic* b) {
	struct dic c = *a;
	*a = *b;
	*b = c;
}

int main() {
	
	int i, j, k, n, m, c;
	
	scanf("%d", &n);
	str = (struct dic *)malloc((n + 1) * sizeof(struct dic));
	if(str == NULL) {
		return 0;
	}
	for(i = 0; i < n; i++) {
		for(j = 0; j < 30; j++) {
			str[i].text[j] = 0;
		}
	}
	
	for(i = 0; i < n; i++) {
		scanf("%s", str[i].text);
	}
	
	for(i = 0; i < n; i++) {
		for(j = i+1; j < n; j++) {
			for(k = 0; k < 30; k++) {
				if(str[i].text[k] > str[j].text[k]) {
					swap(&str[i], &str[j]);
					break;
				}
				if(str[i].text[k] < str[j].text[k]) {
					break;
				}
				if(k == 29 && str[i].text[k] == str[j].text[k]) {
					str[j].text[0] = 0;
				}
			}
		}
	}
	
	for(i = 0; i < n; i++) {
		if(str[i].text[0] != 0) {
			printf("%s\n", str[i].text);
		}
	}
	
	return 0;
}
