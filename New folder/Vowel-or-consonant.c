#include <stdio.h>
int main()
{
    char ch;
    printf("Enter your character : ");
    scanf("%c",&ch);

    if(ch=='a' || ch=='e' || ch=='i' || ch=='o' || ch=='u' || ch=='A' || ch=='E' || ch=='I' || ch=='O' || ch=='O' ){
        printf("Your character is vowel");
    }
    else{
        printf("Your character is consonant");
    }

    return 0;
}