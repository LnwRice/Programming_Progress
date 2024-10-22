#include <stdio.h>
#include <stdlib.h>

char str[10];

struct link {
	int val;
	struct link *left;
};

struct link *last = NULL;

link *create_link(int val) {
	struct link *p;
	p = (struct link *)malloc(sizeof(link));
	p->val = val;
	p->left = NULL;
	return p;
}

int main() {
	
	int i, j, k, n, d;
	
	struct link *p, *tmp;
	
	scanf("%d", &n);
	
	for(i = 0; i < n; i++) {
		scanf("%s", str);
		if(str[0] == 'P') {
			scanf("%d", &d);
			tmp = create_link(d);
			//printf("%d %d\n", i, tmp->val);
			if(last == NULL) {
				last = tmp;
			}
			else if(last->val <= d) {
				tmp->left = last;
				last = tmp;
			}
			else {
				for(p = last; p != NULL; p = p->left) {
					if(p->val >= d && p->left == NULL) {
						p->left = tmp;
						break;
					}
					if(p->val >= d && (p->left)->val <= d) {
						tmp->left = p->left;
						//printf("%d %d\n", tmp->left->val, p->left->val);
						p->left = tmp;
						break;
					}
				}
			}
		}
		else {
			if(last == NULL) {
				printf("-1\n");
			}
			else {
				printf("%d\n", last->val);
				last = last->left;
			}
		}
		/*
		printf("\n");
		for(p = last; p != NULL; p = p->left) {
			printf("%d ", p->val);
		}
		printf("\n");
		*/
	}
	
	/*
	for(p = last; p != NULL; p = p->left) {
		printf("%d ", p->val);
	}
	*/
	return 0;
}
