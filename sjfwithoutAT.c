#include<stdio.h>

void main(){
    int P[5],BT[5],WT[5],TAT[5],AT[5],i,n,time = 0;
    float AWT = 0.00,ATAT = 0.00;

    printf("Enter number of Process (MAX 5)\n");
    scanf("%d",&n);
    for(i= 0;i<n;i++){
        printf("Enter P[%d] = ",i+1);
        scanf("%d",&P[i]);
        // printf("Enter AT[%d] = ",i+1);
        // scanf("%d",&AT[i]);
        printf("Enter BT[%d] = ",i+1);
        scanf("%d",&BT[i]);
        
    }
    int temp;
    for(int i=0;i<n-1;i++){
        for(int j = 0;j<n-1-i;j++){
            if(BT[j]>BT[j+1]){
                // temp = AT[j];
                // AT[j] = AT[j+1];
                // AT[j+1] = temp;
                temp = P[j];
                P[j] = P[j+1];
                P[j+1] = temp;
                temp = BT[j];
                BT[j] = BT[j+1];
                BT[j+1] = temp;
            }
        }
    }
    for(i=0;i<n;i++){
        WT[i] = time;
        time = time + BT[i];
        TAT[i] = time;
        AWT = AWT + WT[i];
        ATAT = ATAT +TAT[i];
    }
    for(int i=0;i<n-1;i++){
        for(int j = 0;j<n-1-i;j++){
            if(P[j]>P[j+1]){
                // temp = AT[j];
                // AT[j] = AT[j+1];
                // AT[j+1] = temp;
                temp = P[j];
                P[j] = P[j+1];
                P[j+1] = temp;
                temp = BT[j];
                BT[j] = BT[j+1];
                BT[j+1] = temp;
                temp = WT[j];
                WT[j] = WT[j+1];
                WT[j+1] = temp;
                temp = TAT[j];
                TAT[j] = TAT[j+1];
                TAT[j+1] = temp;
            }
        }
    }
    AWT = AWT/n;
    ATAT = ATAT/n;
    printf("\nP No.\tBT No.\tWT No.\tTAT No.");
    for(i=0;i<n;i++){
        printf("\n%d\t%d\t%d\t%d",P[i],BT[i],WT[i],TAT[i]);
    }
    printf("\nAWT = %2f \n ATAT = %2f\n",AWT,ATAT);
}