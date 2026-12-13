#include <stdio.h>
#include <string.h>


void rev(char s[], int i, int n){
    if(i>=n/2) return;
    char t = s[i];
    s[i]=s[n-i-1];
    s[n-i-1]=t;
    rev(s,i+1,n);
}

int main(){
    char s[100];
    printf("Enter a string : ");
    scanf("%s",s);
    int len=strlen(s);
    rev(s,0,len);
    printf("reversed : %s",s);
    return 0;
}