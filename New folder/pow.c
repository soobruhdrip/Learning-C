#include <stdio.h>

int main()
{
    int p=1;
    int pow=0;

    while(p<=1000){
        p*=2;
        pow++;
    }
    printf("%d",pow);
    return 0;
}