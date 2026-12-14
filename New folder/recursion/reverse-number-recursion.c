#include <stdio.h>

int reve(int n, int rev)
{
    if(n==0) return rev;
    return reve(n/10,rev*10+n%10);
}

int main()
{
    int n=12321;
    int reversed=reve(n,0);
    if (n==reversed){
        printf("It is a palindrome..");
    }
    else{
        printf("It is not a palindrome...");
    }
    printf("\nreverse : %d", reve(n,0));
    return 0;
}