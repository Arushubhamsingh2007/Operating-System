#include<stdio.h>

void main(){
    int P[5],BT[5],WT[5],TAT[5],i,n,time = 0;
    float AWT = 0.00,ATAT = 0.00;

    printf("Enter number of Process (MAX 5)\n");
    scanf("%d",&n);
    for(i= 0;i<n;i++){
        printf("Enter P[%d] = ",i+1);
        scanf("%d",&P[i]);
        printf("Enter BT[%d] = ",i+1);
        scanf("%d",&BT[i]);
        
    }
    for(i=0;i<n;i++){
        WT[i] = time;
        time = time + BT[i];
        TAT[i] = time;
        AWT = AWT + WT[i];
        ATAT = ATAT +TAT[i];
    }
    AWT = AWT/n;
    ATAT = ATAT/n;
    printf("\nP No.\tBT No.\tWT No.\tTAT No.");
    for(i=0;i<n;i++){
        printf("\n%d\t%d\t%d\t%d",P[i],BT[i],WT[i],TAT[i]);
    }
    printf("\nAWT = %f \n ATAT = %f\n",AWT,ATAT);
}