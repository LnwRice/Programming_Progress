#include <stdio.h>

char name[1001][201];
char team[1001][201];

int main() {
	
	int i, j, k, n;
	
	scanf("%d", &n);
	
	for(i = 1; i <= n; i++) {
		gets(name[i]);
		//printf("%s\n", name[i]);
		gets(team[i]);
		//printf("%s\n", team[i]);
	}
	gets(name[i]);
	
	//printf("\n\n");
	//printf("%s\n\n", name[n+1]);
	
	printf("Slytherin:\n");
	for(i = 1; i <= n; i++) {
		//printf("%c\n", name[i][0]);
		if(name[i+1][0] == 'S') {
			printf("%s\n", team[i]);
		}
	}
	printf("\nHufflepuff:\n");
	for(i = 1; i <= n; i++) {
		if(name[i+1][0] == 'H') {
			printf("%s\n", team[i]);
		}
	}
	printf("\nGryffindor:\n");
	for(i = 1; i <= n; i++) {
		if(name[i+1][0] == 'G') {
			printf("%s\n", team[i]);
		}
	}
	printf("\nRavenclaw:\n");
	for(i = 1; i <= n; i++) {
		if(name[i+1][0] == 'R') {
			printf("%s\n", team[i]);
		}
	}
	return 0;
}