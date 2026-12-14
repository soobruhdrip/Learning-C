#include <stdio.h>

int factR(int n)
{
    if(n==0) return 1;
    return n*factR(n-1);
}

int factI(int n)
{
    int result=1;
    int i;
    for(i=1;i<=n;i++){
        result*=i;
    }
    return result;
}

int main(){
    int result;
    int n=3;

    printf("%d\n",factI(5));
    printf("%d",factR(5));
}