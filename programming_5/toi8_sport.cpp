#include <stdio.h>

int tmp[200], score[3], win;

void run(int index) {
    if(score[1] == win || score[2] == win) {
        for(int i = 0; i < index; i++) {
            //printf("%d ", tmp[i]);
            if(tmp[i] == 1) {
                printf("W ");
            }
            else {
                printf("L ");
            }
        }
        printf("\n");
        return;
    }
    
    for(int i = 1; i <= 2; i++) {
        score[i]++;
        tmp[index] = i;
        run(index + 1);
        score[i]--;
        tmp[index] = 0;
    }
}

int main() {

    scanf("%d %d %d", &win, &score[1], &score[2]);

    run(0);

    return 0;
}