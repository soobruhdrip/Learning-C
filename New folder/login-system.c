#include <stdio.h>
#include <string.h>

int main()
{
    int tries=0;

    char user[50];
    char pass[50];
    do{
        printf("Enter your username : ");
        scanf("%s",user);
        printf("Enter your password : ");
        scanf("%s",pass);

        if((strcmp(user,"Subh"))!=0 || (strcmp(pass,"1234")) != 0)
        {
            printf("Try again...\n");
            tries++;
        }
        else{
            printf("Access Granted...");
            break;
        }
        if(tries==3){
        printf("Account Locked.");
        }
    }while(tries<3);
    return 0;
}