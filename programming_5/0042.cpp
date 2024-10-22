#include <stdio.h>
#include <string.h>

int n;
int q[21];
int arr[216][100];

int arrlenget(int tar) {
	int i;
	for(i = 0; arr[tar][i] != 0 || arr[tar][i+1] != 0 || arr[tar][i+2] != 0 || arr[tar][i+3] != 0; i++) {
		//printf("%d %d %d\n", tar, i, arr[tar][i]);
	}
	return i;
}
/*
int tmplenget() {
	for(int i = 0; tmp[i] != 0; i++);
	return i;
}
*/
void run(int current) {
	
	//printf("%d\n", current);
	
	int tmp[100];
	int i, j, k, c, tmp_len = 0;
	
	if(current == 215) {
		return;
	}
	
	for(i = 0; i < 100; i++) {
		tmp[i] = -1;
	}
	
	j = 0;
	for(i = arrlenget(current) - 1; i >= 0; i--) {
		tmp[j] = arr[current][i] * 2;
		//printf("%d\n", tmp[j]);
		j++;
	}
	
	for(tmp_len = 0; tmp[tmp_len] != -1; i++, tmp_len++) {
		//printf("tmp[%d] = %d\n", i, tmp[i]);
	}
	//printf("current %d %d\n", current, tmp_len);
	for(i = 0; i < tmp_len; i++) {
		c = tmp[i] / 10;
		if(c > 0) {
			if(tmp[i+1] == -1) {
				tmp[i+1] = 0;
			}
			tmp[i+1] += c;
			tmp[i] = tmp[i] % 10;
		}
	}
	
	for(tmp_len = 0; tmp[tmp_len] != -1; tmp_len++) {
		//printf("tmp[%d] = %d\n", tmp_len, tmp[tmp_len]);
	}
	//printf("current %d %d\n", current, tmp_len);
	
	j = 0;
	for(i = tmp_len - 1; i >= 0; i--) {
		arr[current+1][j] = tmp[i];
		j++;
	}
	
	run(current + 1);
	
}

int main() {
	
	int i, j, k, len;
	
	scanf("%d", &n);
	for(i = 0; i < n; i++) {
		scanf("%d", &q[i]);
	}
	
	arr[0][0] = 1;
	arr[1][0] = 2;
	arr[2][0] = 4;
	arr[3][0] = 8;
	arr[4][0] = 1;
	arr[4][1] = 6;
	
	run(4);
	/*
	for(i = 0; i < 215; i++) {
		len = arrlenget(i);
		for(j = 0; j < len; j++) {
			printf("%d", arr[i][j]);
		}
		printf("\n");
	}
	*/
	for(i = 0; i < n; i++) {
		//printf("%d %d\n", i, q[i]);
		//printf("%d\n", arrlenget(q[i]));
		len = arrlenget(q[i]);
		for(j = 0; j < len; j++) {
			printf("%d", arr[q[i]][j]);
		}
		printf("\n");
	}
	
	return 0;
}