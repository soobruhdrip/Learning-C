#include <stdio.h>
int main(){
    int num;
    printf("Enter your number : ");
    scanf("%d",&num);

    if(num<0){
        printf("Your number is Neg");
    }
    else if(num>0){
        printf("Your number is Pos");
    }
    else{
        printf("Your number is zero");
    }
    return 0;
}