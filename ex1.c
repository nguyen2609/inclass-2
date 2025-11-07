#include <stdio.h>
#include <math.h>
int prime(int n) {
    if (n < 2)
        return 0;
    for (int i = 2; i <= sqrt(n); i++) {
        if (n % i == 0)
            return 0;
    }
    return 1; 
}
int max(int a, int b, int c, int d) {
    int max = a;
    if (b > max) max = b;
    if (c > max) max = c;
    if (d > max) max = d;
    return max;
}
int min(int a, int b, int c, int d) {
    int min = a;
    if (b < min) min = b;
    if (c < min) min = c;
    if (d < min) min = d;
    return min;
}
int main() {
    int a, b, c, d;
    printf("Enter four integers: ");
    scanf("%d %d %d %d", &a, &b, &c, &d);
    int Max=max(a,b,c,d);
    int Min=min(a,b,c,d);
    printf("max: %d\n",Max);
    printf("min: %d\n",Min);
    if (prime(Max))
        printf("\n%d is a prime number.", Max);
    else
        printf("\n%d is not a prime number.", Max);

    if (prime(Min))
        printf("\n%d is a prime number.", Min);
    else
        printf("\n%d is not a prime number.", Min);
    return 0;
}
