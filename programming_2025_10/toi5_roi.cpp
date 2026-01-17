#include <iostream>
#include <cmath>
using namespace std;

int main() {
    
    int i, j, k, c, n, cost_per_book, cost, d, min_n, min_price;
    double profit, min_profit = 2000000000.0, book_sale, income;

    cin >> c;

    for(i = 1000; i <= 15000; i += 500) {
        n = i;
        for(j = 74; j <= 144; j++) {
            d = j - 100;
            book_sale = ((100 - (0.8569 * (exp(0.09 * d))))) * n / 100;
            income = book_sale * j;

            cost_per_book = 100 - ((n - 1000) / 500);
            //ต้นทุนคงที่ + ต้นทุนการพิมพ์/เล่ม * จน.เล่ม
            cost = c + (cost_per_book * n);

            profit = income - cost;
            if(profit > 0 && min_profit > profit) {
                min_profit = profit;
                min_n = n;
                min_price = j;
            }
        }
    }

    cout << min_n << "\n" << min_price << "\n";
    printf("%.2lf", min_profit);

    return 0;
}