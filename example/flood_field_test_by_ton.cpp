#include<stdio.h>

int n, x, y;
char map[100][100];

int queue[10000][2], count;
	
void walk(int x, int y) {
	if(x < 0 || x >= n) {
		return;
	}
	if(x < 0 || y >= n) {
		return;
	}
	if(map[x][y] != '.') {
		return;
	}
	map[x][y] = '*';
	queue[count][0] = x;
	queue[count][1] = y;
	count++;
}
	
int main() {
	int i, x, y, tx, ty;
	
	scanf("%d %d %d", &n, &x, &y);
	for(i = 0; i < n; i++) {
		scanf("%s", map[i]);
	}
	
	map[x][y] = '*';
	queue[0][0] = x;
	queue[0][1] = y;
	count = 1;
	for(i = 0; i < count; i++) {
		tx = queue[i][0];
		ty = queue[i][1];
		walk(tx - 1, ty);
		walk(tx + 1, ty);
		walk(tx, ty - 1);
		walk(tx, ty + 1);
	}
	
	for(i = 0; i < n; i++) {
		printf("%s\n", map[i]);
	}

	return 0;
}
