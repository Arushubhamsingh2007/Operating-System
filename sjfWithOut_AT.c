//program for the 
#include<stdio.h>
void swap(int* a,int* b){
    int temp;
    temp = *a;
    *a = *b;
    *b =temp;
}
void main()
{
    int BT[5],AT[5],WT[5],P[5],TAT[5],time = 0,n;
    float AWT = 0,ATAT = 0;
    printf("Enter the number of Process\n");
    scanf("%d",&n);
    for(int i = 0;i<n;i++){
        printf("Enter the Process[%d] = ",i+1);
        scanf("%d",&P[i]);
        printf("Enter BT[%d] = ",i+1);
        scanf("%d",&BT[i]);
    }
    for(int i = 0;i<n;i++){
        for(int j = 0;j<n-i-1;j++){
            if(BT[j]>BT[j+1]){
                swap(&P[j],&P[j+1]);
                swap(&BT[j],&BT[j+1]);
            }
        }
    }
    for(int i = 0; i<n ; i++){
        WT[i] = time;
        time = time + BT[i];//
        TAT[i] = WT[i]+BT[i];
        AWT += WT[i];
        ATAT += TAT[i];
    }
    for(int i = 0;i<n;i++){
        for(int j = 0;j<n-i-1;j++){
            if(P[j]>P[j+1]){
                swap(&P[j],&P[j+1]);
                swap(&BT[j],&BT[j+1]);
                swap(&WT[j],&WT[j+1]);
                swap(&TAT[j],&TAT[j+1]);
                
            }
        }
    }
    AWT = AWT/n;
    ATAT = ATAT/n;
    printf("\nP\tBT\tWT\tTAT");
    for(int i = 0; i<n ; i++){
        printf("\n%d\t%d\t%d\t%d",P[i],BT[i],WT[i],TAT[i]);
    }
    printf("\nAWT = %f\nATAT = %f",AWT,ATAT);
}