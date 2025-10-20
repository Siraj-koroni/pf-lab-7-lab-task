#include<stdio.h>
#include<conio.h>
main(){
	int i,n;
	printf("Enter number of days:");
	scanf("%d",&n);
	
	int temp[n];
	
	for(i=0;i<n;i++){
        printf("Enter temperature for %d days: ",i+1);
		scanf("%d",&temp[i]);
	}
	int max=temp[0];
	int min=temp[0];
	
	for(i=1;i<n;i++){
		if(temp[i]>max){
			max=temp[i];
		}
		if(temp[i]<min){
			min=temp[i];
		}
		
	}
	printf("\nMaximum Temperature %d",max);
	printf("\nMinimum Temperature %d",min);
}