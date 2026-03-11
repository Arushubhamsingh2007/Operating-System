#include<stdio.h>
/*THIS PROGRAM IS USED TO FIND wt and tat WHERE ARRIVAL TIME IS IN SEQUENCE 
void main(){
    int P[5],BT[5],WT[5],TAT[5],AT[5],i,n,time = 0;
    float AWT = 0.00,ATAT = 0.00;

    printf("Enter number of Process (MAX 5)\n");
    scanf("%d",&n);
    for(i= 0;i<n;i++){
        printf("Enter P[%d] = ",i+1);
        scanf("%d",&P[i]);
        printf("Enter AT[%d] = ",i+1);
        scanf("%d",&AT[i]);
        printf("Enter BT[%d] = ",i+1);
        scanf("%d",&BT[i]);
        
    }
    for(i=0;i<n;i++){
        WT[i] = time - AT[i];
        time = time + BT[i];
        TAT[i] = time - AT[i];
        AWT = AWT + WT[i];
        ATAT = ATAT +TAT[i];
    }
    AWT = AWT/n;
    ATAT = ATAT/n;
    printf("\nP No.\tAT No.\tBT No.\tWT No.\tTAT No.");
    for(i=0;i<n;i++){
        printf("\n%d\t%d\t%d\t%d\t%d",P[i],AT[i],BT[i],WT[i],TAT[i]);
    }
    printf("\nAWT = %2f \n ATAT = %2f\n",AWT,ATAT);
}
*/
// when AT are not in sequence
void main(){
    int P[5],BT[5],WT[5],TAT[5],AT[5],i,n,time = 0;
    float AWT = 0.00,ATAT = 0.00;

    printf("Enter number of Process (MAX 5)\n");
    scanf("%d",&n);
    for(i= 0;i<n;i++){
        printf("Enter P[%d] = ",i+1);
        scanf("%d",&P[i]);
        printf("Enter AT[%d] = ",i+1);
        scanf("%d",&AT[i]);
        printf("Enter BT[%d] = ",i+1);
        scanf("%d",&BT[i]);
        
    }
    //THIS SORTING IS USED TO SORT THE arival time because program at 0 will reun first 
    //then 1 2 3 and so on
    int temp;
    for(int i=0;i<n-1;i++){
        for(int j = 0;j<n-1-i;j++){
            if(AT[j]>AT[j+1]){
                temp = AT[j];
                AT[j] = AT[j+1];
                AT[j+1] = temp;
                temp = P[j];
                P[j] = P[j+1];
                P[j+1] = temp;
                temp = BT[j];
                BT[j] = BT[j+1];
                BT[j+1] = temp;
            }
        }
    }
    //this is used to calculate WT and TAT
    for(i=0;i<n;i++){
        WT[i] = time - AT[i];
        time = time + BT[i];
        TAT[i] = time - AT[i];
        AWT = AWT + WT[i];
        ATAT = ATAT +TAT[i];
    }
    //THIS LOOP IS USED TO sort the process in sequence 1234 and so on as 
    for(int i=0;i<n-1;i++){
        for(int j = 0;j<n-1-i;j++){
            if(P[j]>P[j+1]){
                temp = AT[j];
                AT[j] = AT[j+1];
                AT[j+1] = temp;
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
    printf("\nP No.\tAT No.\tBT No.\tWT No.\tTAT No.");
    for(i=0;i<n;i++){
        printf("\n%d\t%d\t%d\t%d\t%d",P[i],AT[i],BT[i],WT[i],TAT[i]);
    }
    printf("\nAWT = %2f \n ATAT = %2f\n",AWT,ATAT);
}