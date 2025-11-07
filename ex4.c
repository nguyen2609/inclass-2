#include <stdio.h>
#include <math.h>
int b2d(long long b){
    int decimal=0,i=0,r;
    while(b!=0){
        r=b%10;
        decimal+=r*pow(2,i);
        b=b/10;
        i++;
    }
    return decimal;
}
long long d2b(int d){
    long long b=0;
    int r,i=1;
    while(d!=0){
        r=d%2;
        d/=2;
        b+=r*i;
        i*=10;
    }
    return b;
}
int main(){
    long long bin,bout;
    int dec;
    printf("enter binary:");
    scanf("%lld",&bin);
    dec=b2d(bin);
    printf("decimal=%d\n",dec);
    bout=d2b(dec);
    printf("back to binary=%lld\n",bout);
    return 0;
}
