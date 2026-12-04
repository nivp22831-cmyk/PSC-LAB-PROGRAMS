// Roll No: IT106
#include <stdio.h>

double calculateTotalAmount(double principal, double rate, int periods) {
    int i;
    double amount = principal;
    for (i = 1; i <= periods; i++) amount *= (1.0 + rate);
    return amount;
}

int main(void) {
    double p, r, total;
    int n;
    printf("Enter principal, rate (decimal, e.g. 0.05), and periods: ");
    scanf("%lf %lf %d", &p, &r, &n);
    if (p < 0 || r < -1 || n < 0) {
        printf("Invalid input.\n");
        return 1;
    }
    total = calculateTotalAmount(p, r, n);
    printf("Total amount = %.2f\n", total);
    return 0;
}
