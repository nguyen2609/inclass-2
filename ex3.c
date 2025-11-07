#include <stdio.h>
void convertdays(int totaldays){
    int years,weeks,days;
    years=totaldays/365;
    totaldays=totaldays%365;
    weeks=totaldays/7;
    days=totaldays%7;
    printf("years:%d\nweeks:%d\ndays:%d\n",years,weeks,days);
}
int main(){
    int days;
    printf("enter the number of days:");
    scanf("%d",&days);
    convertdays(days);
    return 0;
}
