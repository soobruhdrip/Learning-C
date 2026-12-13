#include <stdio.h>

int main()
{
    int a;
    int sum=0;
    int digit;
    printf("Enter your number : ");
    scanf("%d",&a);

    while(a>0){
        sum+=a%10;
        digit=a/10;
        a=digit;
    }
    printf("sum of digits : %d",sum);
    return 0;
}