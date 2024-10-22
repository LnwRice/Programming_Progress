#include <stdio.h>

int n, h, w, x, y;
char t[100][100];

int queue[10000][2], count;
	
void walk(int x, int y, int l, int a, int b) {
	if(x < a - l || x > a + l) {
		return;
	}
	if(x < 0 || x >= h) {
		return;
	}
	if(y < 0 || y >= w) {
		return;
	}
	if(t[x][y] != '.') {
		return;
	}
	if(t[x][y] == '.') {
		t[x][y] = '*';
		queue[count][0] = x;
		queue[count][1] = y;
		count++;
	}
	
}

int main() {
	
	int i, j, a, b, c, d, l, k, tx, ty, o;
	
	scanf("%d %d %d", &h, &w, &n);	
	
	for(i = 0; i < h; i++) {
		scanf("%s", &t[i]);
	}
	/*
	for(k = 0; k < h; k++) {
		for(o = 0; o < w; o++) {
			printf("%c", t[k][o]);
		}
		printf("\n");
	}
	/**/	
	for(i = 0; i < n; i++) {
		scanf("%d %d %d %d %d", &a, &b, &c, &d, &l);
		a--;
		b--;
		c--;
		d--;
		if(t[a][b] == '.') {
			t[a][b] = '*';
		}
		queue[0][0] = a;
		queue[0][1] = b;
		count = 1;
		for(k = 0; k < h; k++) {
			for(o = 0; o < w; o++) {
				if(t[k][o] == '*') {
					t[k][o] = '.';
				}
			}
		}
		for(j = 0; j < count; j++) {
			tx = queue[j][0];
			ty = queue[j][1];
			walk(tx - 1, ty, l, a, b);
			walk(tx + 1, ty, l, a, b);
			walk(tx, ty - 1, l, a, b);
			walk(tx, ty + 1, l, a, b);
			/*
			for(k = 0; k < h; k++) {
				for(o = 0; o < w; o++) {
					printf("%c", t[k][o]);
				}
				printf("\n");
			}
			/**/
		}
		
		if(t[c][d] == '*') {
			printf("1\n");
		}
		else {
			printf("0\n");
		}
		
	}
	
	return 0;
	
}
