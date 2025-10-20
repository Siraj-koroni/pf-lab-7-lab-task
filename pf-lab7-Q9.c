#include<stdio.h>
#include<string.h>
int main(){
    char str[100];
    char longest[50],word[50];
    int currLen=0,maxLen=0,j=0;
    printf("Enter a string containing multiple words: ");
    fgets(str, sizeof(str), stdin);
    if(str[strlen(str)-1]=='\n'){
        str[strlen(str)-1]='\0';
    }
    for(int i=0; str[i]!='\0'; i++){
        if(str[i]!=' ' && str[i]!='\n'){
            word[j++]=str[i];
            word[j]='\0';
        }
        else{
            word[j]='\0';
            currLen=strlen(word);
            if(currLen>maxLen){
                maxLen=currLen;
                strcpy(longest,word);
            }
            
            j=0;
        }
         
       }
        word[j]='\0';
        if(strlen(word) > maxLen){
            strcpy(longest,word);
            maxLen=strlen(word);
            }
        printf("The longest word is: %s\n",longest);
        printf("Length of the longest word is: %d\n",maxLen);
        return 0;
}
    
