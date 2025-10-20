#include<stdio.h>
int main(){
    int n,i,j,k;
    int arr[200];
    printf("Enter size of arrays:");
    scanf("%d",&n);
    for(i=0;i<n;i++){
        printf("Enter  element %d of array:",i+1);
        scanf("%d",&arr[i]);
    }
    for(i=0;i<n;i++){
        for(j=1+i;j<n;j++){
            if(arr[i]==arr[j]){
                
                for(k=j;k<n-1;k++){
                    arr[k]=arr[k+1];
                }
                n--;
                j--;

            }
        }
    }
    printf("After removing the duplication, the array is:\n");
    for(i=0;i<n;i++){
        printf("%d ",arr[i]);
    }
    return 0;
}