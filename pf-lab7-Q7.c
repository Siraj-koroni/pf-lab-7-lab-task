#include<stdio.h>
int main(){
    char arr[100];
    int vowel=0,consonant=0;

     printf("Enter a string: ");
    fgets(arr, sizeof(arr), stdin);
    
    for(int i=0;arr[i]!='\0';i++){
        char ch=tolower(arr[i]);
        if(ch>='a'&& ch<='z'){
            if(ch=='a'||ch=='e'||ch=='i'||ch=='o'||ch=='u'){
                vowel++;
            }
            else{
                consonant++;
            }
        }
    }
    printf("The number of vowels are: %d\n",vowel);
    printf("The number of consonants are: %d\n",consonant);
    return 0;
}
