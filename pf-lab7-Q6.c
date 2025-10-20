#include<stdio.h>
int main(){
   int n;
    printf("Enter size of array :");
    scanf("%d",&n);
    int arr[n];
    for(int i=0;i<n;i++){
        printf("Enter  element %d of array :",i+1);
        scanf("%d",&arr[i]);
    }
    int temp=arr[n-1];
    for(int i=n-1;i>0;i--){
        arr[i]=arr[i-1];
    }
    arr[0]=temp;
    printf("Array after shifting is :");
    for(int i=0;i<n;i++){
        printf(" %d ",arr[i]);
    }
    return 0;
}