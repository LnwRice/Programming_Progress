/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     struct ListNode *next;
 * };
 */

struct ListNode* create_node(int val) {
    struct ListNode* tmp;
    tmp = (struct ListNode*)malloc(sizeof(struct ListNode));
    tmp->val = val;
    tmp->next = NULL;
    return tmp;
}

int change(struct ListNode** l) {
    //printf("%d\n", l->val);
    int a = (*l)->val;
    if((*l)->next != NULL) {
        (*l) = (*l)->next;
        return a;
    }
    (*l)->val = 0;
    return a;
}

struct ListNode* addTwoNumbers(struct ListNode* l1, struct ListNode* l2) {
    struct ListNode *tmp, *first = NULL, *p;
    int sum = 0, c, check = 0, i;

    if(l1->next == NULL && l2->next == NULL) {
        check = 1;
    }

    i = 0;
    while(1) {
        sum += change(&l1);
        sum += change(&l2);
        printf("%d\n", sum);
        if(sum > 9) {
            c = 1;
            sum %= 10;
        }
        else {
            c = 0;
        }
        tmp = create_node(sum);
        if(first == NULL) {
            first = tmp;
            p = first;
        }
        else {
            p->next = tmp;
            p = p->next;
        }
        sum = 0;
        if(c) {
            sum++;
        }
        if(l1->next == NULL && l2->next == NULL) {
            if(check) {
                break;
            }
            check = 1;
        }
        i++;
    }

    if(sum == 1) {
        p->next = create_node(1);
    }

    return first;
}