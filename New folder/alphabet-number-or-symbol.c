#include <stdio.h>
int main(){
    char ch;
    printf("Enter your character : ");
    scanf("%c",&ch);

    if((ch>='a' && ch<='z') || (ch>='A'&& ch<='Z')){
        printf("Your character is a alphabet");
    }
    else if(ch>='0' && ch<='9'){
        printf("Your character is a number");
    }
    else{
        printf("Your character is a special character.");
    } 
    return 0;
}