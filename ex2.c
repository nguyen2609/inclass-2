#include <stdio.h>
#include <math.h>
long long factorial(int n) {
    long long fact = 1;
    for (int i = 1; i <= n; i++) {
        fact *= i;
    }
    return fact;
}
int main() {
    int n;
    double sum = 0.0;
    printf("Enter a positive integer n: ");
    scanf("%d", &n);
    for (int i = 1; i <= n; i++) {
        sum += factorial(i) / i;
    }
    printf("Sum of the series = %.2lf\n", sum);
    return 0;
}
