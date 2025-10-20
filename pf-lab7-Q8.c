#include<stdio.h>
int main(){
    char arr1[100],arr2[100];
    int i,flag=0;
    printf("Enter first string: "); 
    fgets(arr1, sizeof(arr1), stdin);
    printf("Enter second string: "); 
    fgets(arr2, sizeof(arr2), stdin);

    for(i=0;arr1[i]!='\0'&& arr2[i]!='\0';i++){
        if(arr1[i]!=arr2[i]){
        flag=1;
        break;
        }
    }
    if(arr1[i]!=arr2[i]){
        flag=1;
    }
    if(flag==0){
        printf("The String arrays are equal\n");
    }
    else{
        printf("The String arrays are not equal\n");
    }
}
