#include<stdio.h>
int main(){
    int n;
    printf("Enter size of arrays:");
    scanf("%d",&n);
    int arr[n];
    for(int i=0;i<n;i++){
        printf("Enter  element %d of array:",i+1);
        scanf("%d",&arr[i]);
    }
    int left=0,right=n-1,temp;
    while(left<right){
        temp=arr[left];
        arr[left]=arr[right];
        arr[right]=temp;
        left++;
        right--;
     }
    printf("Reversed array is:\n");
    for(int i=0;i<n;i++){
        printf("%d ",arr[i]);
    }
    return 0;
}