#include <stdio.h>

void bubble(int a[], int n, int asc){
    for(int i=0; i<n-1; i++){
        for(int j=0; j<n-i-1; j++){
            if((asc && a[j] > a[j+1]) || (!asc && a[j] < a[j+1])){
                int t = a[j];
                a[j] = a[j+1];
                a[j+1] = t;
            }
        }
    }
}

void selection(int a[], int n, int asc){
    for(int i=0; i<n-1; i++){
        int idx = i;
        for(int j=i+1; j<n; j++){
            if((asc && a[j] < a[idx]) || (!asc && a[j] > a[idx]))
                idx = j;
        }
        int t = a[i];
        a[i] = a[idx];
        a[idx] = t;
    }
}

void print(int a[], int n){
    for(int i=0; i<n; i++)
        printf("%d ", a[i]);
    printf("\n");
}

int main(){
    int n;
    printf("enter number of elements: ");
    scanf("%d", &n);

    int a[n];
    for(int i=0; i<n; i++){
        printf("enter element %d: ", i+1);
        scanf("%d", &a[i]);
    }

    int b1[n], b2[n];
    for(int i=0; i<n; i++){
        b1[i] = a[i];
        b2[i] = a[i];
    }

    bubble(b1, n, 1);
    printf("\nbubble sort ascending: ");
    print(b1, n);

    bubble(b1, n, 0);
    printf("bubble sort descending: ");
    print(b1, n);

    selection(b2, n, 1);
    printf("\nselection sort ascending: ");
    print(b2, n);

    selection(b2, n, 0);
    printf("selection sort descending: ");
    print(b2, n);

    return 0;
}
