#include <stdio.h>

int isprime(int *n)
{
    int i;
    if(*n<2) return 0;
    for(i=2;i<=*n/2;i++){
        if(*n%i==0) return 0;
    }
    return 1;
}



int main()
{
    int n;
    printf("Enter your number : ");
    scanf("%d",&n);

    if(isprime(&n)){
        printf("Your number is a prime...");
    }   
    else{
        printf("Your number is not a prime...");
    }
    return 0;
}