#include <stdio.h>
int main()
{
    FILE *p;
    char ch[50];
    p=fopen("Pushkal.txt","r");
    if(p==NULL){
        printf("File couldnt be edited...");
    }
    else{
            fgets(ch,7,p);
            printf("%s",ch);
    }
    fclose(p);
    return 0;
}