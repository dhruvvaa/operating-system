#include<stdio.h>
int main(){
    int n,i,j;
    printf("Enter number of processes:");
    scanf("%d", &n);
    int at[n], bt[n], ct[n], tat[n], wt[n], p[n];

    //input arrival and burst time for n number of processes
    printf("enter arrival time and burst time for %d number of processes:\n", n);
    for(i = 0; i < n; i++){
        printf("\nProcess P%d\n", i+1);
        printf("Arrival Time: ");
        scanf("%d", &at[i]);
        printf("Burst Time: ");
        scanf("%d", &bt[i]);
        p[n] = i + 1;
    }

    //sort according to arrival time
    for(i = 0; i < n - 1; i++){
        for(j = i + 1; j < n; j++){
            if(at[i] > at[j]){
                int temp = at[i];
                at[i] = at[j];
                at[j] = temp;

                temp = bt[i];
                bt[i] = bt[j];
                bt[j] = temp;
            }
        }
    }

    //calculate completion time
    ct[0] = at[0] + bt[0];
    for(i = 1; i < n; i++) {
        if(ct[i-1] > at[i])
            ct[i] = ct[i-1] + bt[i];   
        else
            ct[i] = at[i] + bt[i];     
    }

    //calculate turn around time and waiting time
    for(i = 0; i < n; i++){
        tat[i] = ct[i] - at[i];
        wt[i] = tat[i] - bt[i];
    }

    //display
    printf("\nP\tAT\tBT\tCT\tTAT\tWT\n");
    for(i = 0; i < n; i++) {
        printf("P%d\t%d\t%d\t%d\t%d\t%d\n",
               i+1, at[i], bt[i], ct[i], tat[i], wt[i]);
    }

    return 0;
}