#include <stdio.h>

int abs (int num) {
  if (num < 0) {
    return -num;
  }
  else {
    return num;
  }
}

int main () {
  int A, B, C;
  int lowa = 1000000, lowb = 1000000;
  int count = 0;
  scanf("%d %d %d", &A, &B, &C);
  for (int a = -abs(A); a <= abs(A); a++) {
    for (int c = -abs(A); c <= abs(A); c++) {
      if (a * c == A && a > 0 && c > 0)  {
        for (int b = -abs(C); b <= abs(C); b++) {
          for (int d = -abs(C); d <= abs(C); d++) {
            if (b * d == C) {
              if ((a * d) + (b * c) == B) {
                if (a <= lowa && b <= lowb) {
                  lowa = a;
                  lowb = b;
                  printf("%d %d %d %d\n", a, b, c, d);
                  count++;
                }
              }
            }
          }
        }
      } 
    }
  }
  if (count == 0) {
    printf("No Solution\n");
  }
}