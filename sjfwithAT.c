// #include<stdio.h>

// void main(){
//     int P[5],BT[5],WT[5],TAT[5],AT[5],i,n,time = 0;
//     float AWT = 0.00,ATAT = 0.00;

//     printf("Enter number of Process (MAX 5)\n");
//     scanf("%d",&n);
//     for(i= 0;i<n;i++){
//         printf("Enter P[%d] = ",i+1);
//         scanf("%d",&P[i]);
//         printf("Enter AT[%d] = ",i+1);
//         scanf("%d",&AT[i]);
//         printf("Enter BT[%d] = ",i+1);
//         scanf("%d",&BT[i]);

//     }
//     int temp;
//     for(int i=0;i<n-1;i++){
//         for(int j = 0;j<n-1-i;j++){
//             if(BT[j]>BT[j+1]){
//                 temp = BT[j];
//                 BT[j] = BT[j+1];
//                 BT[j+1] = temp;}
//             }
//         }
//     for(int i=0;i<n-1;i++){
//         for(int j = 0;j<n-1-i;j++){
//             if(AT[j]>AT[j+1]){
//                 temp = AT[j];
//                 AT[j] = AT[j+1];
//                 AT[j+1] = temp;}
//             }
//         }
//     for(i=0;i<n;i++){
//         WT[i] = time  - AT[i];
//         time = time + BT[i];
//         TAT[i] = time - AT[i];
//         AWT = AWT + WT[i];
//         ATAT = ATAT +TAT[i];
//     }
//     AWT = AWT/n;
//     ATAT = ATAT/n;
//     printf("\nP No.\tAT No.\tBT No.\tWT No.\tTAT No.");
//     for(i=0;i<n;i++){
//         printf("\n%d\t%d\t%d\t%d\t%d",P[i],AT[i],BT[i],WT[i],TAT[i]);
//     }
//     printf("\nAWT = %f \n ATAT = %f\n",AWT,ATAT);
// }
#include <stdio.h>
void main()
{
    int at[5], bt[5], p[5], tat[5], wt[5], rt[5], n, i, time = 0, Minimum, Position, rn, temp, j;
    float atat = 0.00, awt = 0.00;
    printf("Enter the number of process");
    scanf("%d", &n);
    for (i = 0; i < n; i++)
    {
        printf("Enter p[%d] = p", i + 1);
        scanf("%d", &p[i]);
        printf("Enter at[%d]", i + 1);
        scanf("%d", &at[i]);
        printf("Enter bt[%d]", i + 1);
        scanf("%d", &bt[i]);
        rt[i] = bt[i];
    }
    rn = n;
    while (rn != 0)
    {
        Minimum = 9999;
        Position = -1;
        for (i = 0; i < n; i++)
        {
            if (at[i] <= time && rt[i] != 0)
            {
                if (Minimum > bt[i])
                {
                    Minimum = bt[i];
                    Position = i;
                }
            }
        }
        if(Position!=-1)
        {
            wt[Position] = time - at[Position];
            time += bt[Position];
            tat[Position] = time - at[Position];
            rt[Position] = 0;
            rn--;
            atat += tat[Position];
            awt += wt[Position];
        }
        else
        {
            time++;
        }
    }
    awt = awt / n;
    atat = atat / n;
    printf("\npno.\tat\tbt no.\twt no.\ttat no.");
    for (i = 0; i < n; i++)
    {
        printf("\n%d\t%d\t%d\t%d\t%d", p[i], at[i], bt[i], wt[i], tat[i]);
    }
    printf("\nAverage Wating time = %.2f", awt);
    printf("\nAverage Turn Around time =  %.2f", atat);
}