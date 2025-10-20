#include<stdio.h>
main(){
    float powerUsage[24],total=0,average;
    int i;
    printf("Enter the power usage for 24 hours:\n");
    for(i=0;i<24;i++){
        printf("Hours%d:",i+1);
        scanf("%f",&powerUsage[i]);
        total+=powerUsage[i];
    }
    average=total/24;
    printf("Total power usage in 24 hours: %.2f\n",total);
    printf("Average power usage: %.2f\n",average);
}