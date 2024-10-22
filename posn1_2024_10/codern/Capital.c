#include <stdio.h>

int arr[4][20000];
int tmp[20000];
int done[20000];

int main() {
	
	int i, j, k, n, m, m_index, M = -1;
	scanf("%d", &n);
	n--;
	
	for(i = 1; i <= n; i++) {
		for(j = 0; j < 3; j++) {
			scanf("%d", &arr[j][i]);
		}
		tmp[i] = -1;
		done[i] = 0;
	}
	
	n++;
	tmp[1] = 0;
	tmp[n] = -1;
	getchar();
	//printf("done\n");
	while(1) {
		m = 1000000;
		m_index = -1;
		for(i = 1; i <= n; i++) {
			//printf("%d %d %d\n", tmp[i], m, done[i]);
			if(tmp[i] >= 0 && m > tmp[i] && done[i] == 0) {
				m = tmp[i];
				m_index = i;
			}
		}
		
		//printf("%d\n", m_index);
		
		if(m_index == -1) {
			break;
		}
		
		for(i = 1; i <= n; i++) {
			if(arr[0][i] == m_index) {
				if(tmp[arr[1][i]] == -1 || tmp[arr[1][i]] > m + arr[2][i]) {
					if(done[arr[1][i]] != 1) {
						tmp[arr[1][i]] = m + arr[2][i];
					}
				}
			}
			if(arr[1][i] == m_index) {
				if(tmp[arr[0][i]] == -1 || tmp[i] > m + arr[2][i]) {
					if(done[arr[1][i]] != 1) {
						tmp[arr[0][i]] = m + arr[2][i];
					}
				}
			}
		}
		done[m_index] = 1;
		/*
		for(i = 1; i <= n; i++) {
			printf("%d ", tmp[i]);
		}
		printf("\n");
		getchar();
		*/
	}
		
	for(i = 2; i <= n; i++) {
		//printf("%d : %d\n", i, tmp[i]);
		if(M < tmp[i]) {
			M = tmp[i];
		}
	}
	
	printf("%d", M);
	
	return 0;
}
