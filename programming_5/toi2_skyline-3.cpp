#include <stdio.h>

#define MAX 3096

struct LINE {
	int x;
	int h;
	int y;
};
struct LINE line[MAX], d;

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
	if(struct[a].x < struct[b].x) return 1;
	else if(struct[a].x > struct[b].x) return 0;
	else if(struct[a].h < struct[b].h) return 1;
	else if(struct[a].h > struct[b].h) return 0;
	else if(struct[a].y < struct[b].y) return 1;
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

int main() {
	
	int i, j, k, n;
	
	scanf("%d", &n);
	for(i = 0; i < n; i++) {
		scanf("%d %d %d", &line[i].x, &line[i].h, &line[i].y);
	}
	heapify();
	
	return 0;
}
