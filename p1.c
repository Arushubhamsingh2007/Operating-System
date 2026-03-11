#include<stdio.h>
#include<stdlib.h>
int main(){
    int a[100],i,n;
    while(1){
        printf("Enter the number \n");
        scanf("%d",&n);
        if(n==0){
            exit(0);
        }
        else if(n>100 || n<0){
            printf("Try again\n");
        }
        else{
            break;
        }
    }
    for(int i=0;i<n;i++){
        printf("Enter the %d number = ",i);
        scanf("%d",&a[i]);
    }
    printf("Before Sorting\n");
    for(int i=0;i<n;i++){
        printf("%d ",a[i]);
    }
    int temp;
    for(int i=0;i<n-1;i++){
        for(int j = 0;j<n-1-i;j++){
            if(a[j]>a[j+1]){
                temp = a[j];
                a[j] = a[j+1];
                a[j+1] = temp;
            }
        }
    }
    printf("\nAfter Sorting\n");
    for(int i=0;i<n;i++){
        printf("%d ",a[i]);
    }
 return 0;
}