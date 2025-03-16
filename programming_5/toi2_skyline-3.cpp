#include <stdio.h>

#define MAX 3096

struct LINE {
	int x;
	int h;
	int y;
};
struct LINE line[MAX], tmp[MAX], d;

int queue[MAX], len;

void swap(int* a, int* b) {
	int c = *a;
	*a = *b;
	*b = c;
}

int is_lower_than(int a, int b) {
	if(line[a].y < line[b].y) return 1;
	return 0;
}

void heap_up(int val) {
	len++;
	queue[len] = val;
	for(int i = len; i > 1; i /= 2) {
		if(is_lower_than(queue[i], queue[i/2])) {
			swap(&queue[i], &queue[i/2]);
		}
		else {
			break;
		}
	}
}

void heap_down(int index) {
	int left, right, min;
	for(int i = index; i <= len / 2; ) {
		min = i;
		left = i * 2;
		right = i * 2 + 1;
		
		if(is_lower_than(queue[left], queue[min])) {
			min = left;
		}
		if(is_lower_than(queue[right], queue[min])) {
			min = right;
		}
		
		if(min == i) {
			break;
		}
		swap(&queue[i], &queue[min]);
		i = min;
	}
}

int is_better_than(int a, int b) {
	if(line[a].x < line[b].x) return 1;
	else if(line[a].x > line[b].x) return 0;
	else if(line[a].h < line[b].h) return 1;
	else if(line[a].h > line[b].h) return 0;
	else if(line[a].y < line[b].y) return 1;
	return 0;
}

void heapify() {
	int i, j, left, right, min;
	
	for(i = len / 2; i >= 1; i--) {
		for(j = i; j <= len / 2; ) {
			min = j;
			left = j * 2;
			right = j * 2 + 1;
			
			if(is_better_than(left, min)) {
				min = left;
			}
			if(is_better_than(right, min)) {
				min = right;
			}
			
			if(min == j) {
				break;
			}
			
			d = line[j];
			line[j] = line[min];
			line[min] = d;
			
			j = min;
		}
	}
}

void merge(int start, int end) {
	int i, j, k, mid = (start + end) / 2;
	if(mid <= start) return;
	merge(start, mid);
	merge(mid, end);
	
	for(i = start, j = mid, k = start; i < mid && j < end; k++) {
		if(is_better_than(i, j)) {
			tmp[k] = line[i];
			i++;
		}
		else {
			tmp[k] = line[j];
			j++;
		}
	}
	while(i < mid) {
		tmp[k] = line[i];
		i++;
		k++;
	}
	while(j < end) {
		tmp[k] = line[j];
		k++;
		j++;
	}
	
	for(i = start; i < end; i++) {
		line[i] = tmp[i];
	}
}

int main() {
	
	int i, j, k, n;
	
	scanf("%d", &n);
	for(i = 0; i < n; i++) {
		scanf("%d %d %d", &line[i].x, &line[i].h, &line[i].y);
	}
	merge(0, n);
	/*/*
	for(i = 0; i < n; i++) {
		printf("%d %d %d\n", line[i].x, line[i].h, line[i].y);
	}
	/**/

	
	
	return 0;
}

/*/*
2
1 11 5
2 6 7

1 11 5 6 7 0



8
1 11 5
2 6 7
12 7 16
14 3 25
19 18 22
3 13 9
23 13 29
24 4 28

1 11 3 13 9 0 12 7 16 3 19 18 22 3 23 13 29 0

/**/
