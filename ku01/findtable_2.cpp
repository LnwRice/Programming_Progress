#include <stdio.h>
#include <stdlib.h>
#include <math.h>
#include <time.h>

#define MAX 32
#define MAXS 1024000

int n, count[2][MAX];
double data[2][MAX], ans[MAX][MAX], remain[2][MAX];

void print_ans() {
	int i, j;

	for(i = 0; i < n; i++) {
		for(j = 0; j < n; j++) {
			if(j > 0) {
				printf(" ");
			}
			printf("%lf", ans[i][j]);
		}
		printf("\n");
	}
}

void fill(int x, int y) {
	double val_x, val_y, tmp;
	
	//printf("%d %d\n", x, y);
	
	val_x = remain[0][x] / count[0][x];
	//val_x = round(val_x * 1000) / 1000;
	if(val_x == 0 && remain[0][x] > 0) {
		//val_x = 1;
	}
	val_y = remain[1][y] / count[1][y];
	//val_y = round(val_y * 1000) / 1000;
	if(val_y == 0 && remain[1][y] > 0) {
		//val_y = 1;
	}
	if(val_x < val_y) {
		tmp = val_x;
	} else {
		tmp = val_y;
	}
	
	ans[x][y] = tmp;
	
	remain[0][x] -= tmp;
	//remain[0][x] = floor(remain[0][x] * 1000) / 1000;
	remain[1][y] -= tmp;
	//remain[1][y] = floor(remain[1][y] * 1000) / 1000;

	count[0][x]--;
	count[1][y]--;
	
	//print_ans();
}

void action() {
	int i, j, type, pos, invert_type, invert_pos;
	double min;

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
	int i, j, type;
	double tmp;
	
	srand(time(NULL));
	//printf("%d", rand());
	
	scanf("%d", &n);
	for(i = 0; i < 2; i++) {
		for(j = 0; j < n; j++) {
			scanf("%lf", &data[i][j]);
			remain[i][j] = data[i][j];
			count[i][j] = n;
		}
	}
	
	/*
	for(i = 0; i < n; i++) {
		for(j = 0; j < n; j++) {
			ans[i][j] = rand() % 2;
		}
	}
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
			data[type][i] = tmp;
			remain[type][i] = tmp;
			if(i > 0) {
				printf(" ");
			}
			printf("%d", tmp);
		}
		printf("\n");
	}
	
	printf("\n");
	print_ans();
	printf("\n");
	/**/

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
			if(tmp != data[type][i]) {
				//printf("Bug\n");
			}
			/*
			if(i > 0) {
				printf(" ");
			}
			printf("%lf", tmp);
			/**/
		}
		printf("\n");
	}
	
	return 0;
}

