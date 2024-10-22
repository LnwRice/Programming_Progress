#include <stdio.h>

#define MAX 1024

struct line {
    int index;
    double x1, y1, x2, y2, m, c;
};

int n, ans;
line data[MAX];

void calc_line(line *l) {
    double tmp;
    l->m = (l->y2 - l->y1) / (l->x2 - l->x1);
    //l->c = (l->x1 * l->y2 - l->x2 * l->y1) / (l->x1 - l->x2);
    l->c = l->y1 - l->m * l->x1;

    //l->x1 = (*l).x1
    if(l->x1 > l->x2) {
        tmp = l->x1;
        l->x1 = l->x2;
        l->x2 = tmp;
    }
    if(l->y1 > l->y2) {
        tmp = l->y1;
        l->y1 = l->y2;
        l->y2 = tmp;
    }
}

int in_line(line l, double x, double y) {
    if(l.x1 > x || x > l.x2) {
        return 0;
    }
    if(l.y1 > y || y > l.y2) {
        return 0;
    }
    return 1;
}

int check_ans(line a, line b) {
    if(a.m == b.m) {
        return 0;
    }
    double x, y;
    x = (b.c - a.c) / (a.m - b.m);
    y = a.m * x + a.c;
    //printf("[%d, %d]\n", a.index, b.index);
    //printf("x=%lf y=%lf\n", x, y);
    if(in_line(a, x, y) && in_line(b, x, y)) {
        return 1;
    }
    return 0;
}

int main() {
    scanf("%d", &n);

    for(int i = 0; i < n; i++) {
        data[i].index = i;
        scanf("%lf %lf %lf %lf", &data[i].x1, &data[i].y1, &data[i].x2, &data[i].y2);
        calc_line(data + i);
        //printf("m=%lf c=%lf\n", data[i].m, data[i].c);
    }
    for(int i = 0; i < n; i++) {
        for(int j = i + 1; j < n; j++) {
            ans += check_ans(data[i], data[j]);
        }
    }

    printf("%d\n", ans);

    return 0;
}