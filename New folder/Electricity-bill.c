#include <stdio.h>

int readunits()
{
    int n;
    printf("Enter the number of units consumed : ");
    scanf("%d",&n);
    return n;
}

int calcbill(int units)
{
    int bill;
    if(units<=100){
        bill=units*2;
    }
    else if(units>=100 && units<=200){
        bill=units*3;
    }
    else{
        bill=units*5;
    }
    return bill;
}

int add(int bill,int units)
{
    if(units>500){
        bill=bill+50;
    }
    return  bill;
}

void displaybill(int bill)
{
    printf("Your total bill is : %d",bill);
}

int main()
{
    int units;
    int bill;
    units=readunits();
    bill=calcbill(units);
    bill=add(bill,units);
    displaybill(bill);

    return 0;
}