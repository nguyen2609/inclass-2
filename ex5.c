#include <stdio.h>
int main(){
    int n;
    printf("enter the number of elements: ");
    scanf("%d",&n);
    int a[n],sum=0;
    for(int i=0;i<n;i++){
        printf("enter element %d: ",i+1);
        scanf("%d",&a[i]);
        sum+=a[i];
    }
    float avr=(float)sum/n;
    printf("sum=%d\n",sum);
    printf("average=%.2f\n",avr);
    return 0;
}
