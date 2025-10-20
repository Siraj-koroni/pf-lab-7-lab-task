#include<stdio.h>
int main(){
   int n1;
    printf("Enter size of array 1:");
    scanf("%d",&n1);
    int arr1[n1];
    for(int i=0;i<n1;i++){
        printf("Enter  element %d of array 1:",i+1);
        scanf("%d",&arr1[i]);}
    int n2;
    printf("Enter size of array 2:");
    scanf("%d",&n2);
    int arr2[n2];
    for(int i=0;i<n2;i++){
        printf("Enter  element %d of array 2:",i+1);
        scanf("%d",&arr2[i]);
    }
  int merge=n1+n2;
  int arr3[merge];
  for(int i=0;i<n1;i++){
        arr3[i]=arr1[i];
  }
  for(int i=0;i<n2;i++){
    arr3[n1 +i]=arr2[i];
  }
  printf("Array after merging is: \n");
  for(int i=0;i<merge;i++){
    printf("%d ",arr3[i]);
  }
}
