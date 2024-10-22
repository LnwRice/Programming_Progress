#include <stdio.h>

char table[240];

int main() {
	
	int i, j, n;
	
	//scanf("%s", table);
	
	i = 0;
	do {
		table[i] = getchar();
		i++;
	} while(table[i - 1] != '\n');
	//printf("%s", table);
	//return 0;
	
	n = 0;
	
	for(i = 0; i < 120; i++) {
		
		if(table[i] != 0) {
			n++;
		}
		else {
			break;
		}
		
	}
	/*
	printf("%d", n);
	*/
	for(i = 0; i < n; i++) {
		
		if(table[i] == 'a') {
			printf("%c", table[i]);
			if(table[i + 1] == 'p') {
				if(table[i + 2] == 'a') {
					i = i + 2;
				}
			}
		}
		else if(table[i] == 'e') {
			printf("%c", table[i]);
			if(table[i + 1] == 'p') {
				if(table[i + 2] == 'e') {
					i = i + 2;
				}
			}
		}
		else if(table[i] == 'i') {
			printf("%c", table[i]);
			if(table[i + 1] == 'p') {
				if(table[i + 2] == 'i') {
					i = i + 2;
				}
			}
		}
		else if(table[i] == 'o') {
			printf("%c", table[i]);
			if(table[i + 1] == 'p') {
				if(table[i + 2] == 'o') {
					i = i + 2;
				}
			}
		}
		else if(table[i] == 'u') {
			printf("%c", table[i]);
			if(table[i + 1] == 'p') {
				if(table[i + 2] == 'u') {
					i = i + 2;
				}
			}
		}
		else {
			printf("%c", table[i]);
		}
	}
	
	return 0;
	
}
