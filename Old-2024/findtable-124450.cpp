#include <stdio.h>

#define MAX 32
#define MAXS 1024000000

int n, data[2][MAX], ans[MAX][MAX];
int remain[2][MAX], count[2][MAX];

void print_ans() {
	int i, j;

	for(i = 0; i < n; i++) {
		for(j = 0; j < n; j++) {
			if(j > 0) {
				printf(" ");
			}
			printf("%lf", ans[i][j] / 2.0);
		}
		printf("\n");
	}
}

void fill(int x, int y) {
	int val_x, val_y, tmp;
	
	//printf("%d %d\n", x, y);
	
	val_x = remain[0][x] / count[0][x];
	val_y = remain[1][y] / count[1][y];
	if(val_x < val_y) {
		tmp = val_x;
	} else {
		tmp = val_y;
	}
	
	ans[x][y] = tmp;
	
	remain[0][x] -= tmp;
	remain[1][y] -= tmp;

	count[0][x]--;
	count[1][y]--;
	
	//print_ans();
}

void action() {
	int i, j, min, type, pos, invert_type, invert_pos;

	min = MAXS;
	for(i = 0; i < 2; i++) {
		for(j = 0; j < n; j++) {
			if(count[i][j] == 0) {
				continue;
			}
			if(min > remain[i][j]) {
				min = remain[i][j];
				type = i;
				pos = j;
			}
		}
	}
	
	if(type == 0) {
		invert_type = 1;
	} else {
		invert_type = 0;
	}

	min = MAXS;
	for(j = 0; j < n; j++) {
		if(count[invert_type][j] == 0) {
			continue;
		}
		if(type == 0) {
			if(ans[pos][j] != -1) {
				continue;
			}
		} else {
			if(ans[j][pos] != -1) {
				continue;
			}
		}
		if(min > remain[invert_type][j]) {
			min = remain[invert_type][j];
			invert_pos = j;
		}
	}
	
	if(type == 0) {
		fill(pos, invert_pos);
	} else {
		fill(invert_pos, pos);
	}
}

int main() {
	int i, j, type, tmp;
	
	scanf("%d", &n);
	for(i = 0; i < 2; i++) {
		for(j = 0; j < n; j++) {
			scanf("%d", &data[i][j]);
			data[i][j] *= 2;
			remain[i][j] = data[i][j];
			count[i][j] = n;
		}
	}

	for(i = 0; i < n; i++) {
		for(j = 0; j < n; j++) {
			ans[i][j] = -1;
		}
	}
	
	for(i = 0; i < n; i++) {
		for(j = 0; j < n; j++) {
			action();
		}
	}
	
	print_ans();
	
	for(type = 0; type < 2; type++) {
		for(i = 0; i < n; i++) {
			tmp = 0;
			for(j = 0; j < n; j++) {
				if(type == 0) {
					tmp += ans[i][j];
				} else {
					tmp += ans[j][i];
				}
			}
			/*
			if(i > 0) {
				printf(" ");
			}
			printf("%d", tmp);
			/**/
		}
		//printf("\n");
	}
	
	return 0;
}