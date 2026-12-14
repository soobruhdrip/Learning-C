#include <stdio.h>
int main()
{
    FILE *p;
    char ch[50];
    int dan;
    char nick[50];
    
    p=fopen("Pushkal.txt","r");
    if(p==NULL){
        printf("File couldnt be edited...");
    }
    else{
            fscanf(p,"%s\n%s\n%d",ch,nick,&dan);
            printf("%s\n",ch);
            printf("%s\n",nick);
            printf("%d",dan);
    }
    fclose(p);
    return 0;
}