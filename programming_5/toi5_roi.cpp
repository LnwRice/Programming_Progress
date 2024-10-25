#include <stdio.h>
#include <math.h>

double book_sold(int price, int print) {
    return ((100 - (0.8569 * (exp(0.09 * (price - 100))))) * print) / 100;
}

double find_income(int price, int print) {
    return book_sold(price, print) * price;
}

double find_total_cost(int c, int print) {
    return c + print * (100 - ((print - 1000) / 500));
}

double find_profit(int c, int price, int print) {
    return find_income(price, print) - find_total_cost(c, print);
}

int main() {

    int i, j, k, c, sale_price, book_print, min_print, min_price;
    double ans, min = 1000000000;
    scanf("%d", &c);

    for(book_print = 1000; book_print <= 15000; book_print += 500) {
        for(sale_price = 74; sale_price <= 144; sale_price++) {
            ans = find_profit(c, sale_price, book_print);

            if(ans > 0 && min > ans) {
                min = ans;
                min_price = sale_price;
                min_print = book_print;
            }
        }
    }

    printf("%d\n%d\n%.2lf\n", min_print, min_price, min);

    return 0;
}