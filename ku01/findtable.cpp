#include <stdio.h>

#define MAX 32

int n, row[MAX], col[MAX], ans[MAX][MAX];
int pos_row[MAX], pos_col[MAX];

int main() {
	int i, tmp;
	
	scanf("%d", &n);
	for(i = 0; i < n; i++) {
		scanf("%d", &row[i]);
	}
	for(i = 0; i < n; i++) {
		scanf("%d", &col[i]);
	}
	
	for(i = 0; i < n; i++) {
		for(j = 0; j < n; j++) {
			ans[i][j] = -1;
		}
	}
	
	for(i = 0; i < n; i++) {
		pos_row[i] = i;
		pos_col[i] = i;
	}
	for(i = 0; i < n; i++) {
		for(j = i + 1; j < n; j++) {
			if(row[pos_row[i]] > row[pos_row[j]]) {
				tmp = pos_row[i];
				pos_row[i] = pos_row[j];
				pos_row[j] = tmp;
			}
			if(col[pos_col[i]] > col[pos_col[j]]) {
				tmp = pos_col[i];
				pos_col[i] = pos_col[j];
				pos_col[j] = tmp;
			}
		}
	}
	
	
	
	for(i = 0; i < n; i++) {
		for(j = 0; j < n; j++) {
			if(j > 0) {
				printf(" ");
			}
			printf("%d");
		}
		printf("\n");
	}
	
	return 0;
}

