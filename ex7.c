#include <stdio.h>
#include <stdlib.h>
#include <time.h>
int main(){
    int freq[13]={0};
    int d1,d2,sum;
    srand(time(0));
    for(int i=0;i<5000;i++){
        d1=rand()%6+1;
        d2=rand()%6+1;
        sum=d1+d2;
        freq[sum]++;
    }
    printf("sum\tfrequency\n");
    for(int i=2;i<=12;i++){
        printf("%d\t%d\n",i,freq[i]);
    }
    return 0;
}

