#include <stdio.h>
int main()
{
    FILE *p;
    char ch;
    p=fopen("Ayesha.txt","r");
    if(p==NULL){
        printf("File couldnt be edited...");
    }
    else{
        while(1){
            ch=fgetc(p);
            if(ch==EOF) break;
            printf("%c",ch);
        }
    }
    fclose(p);
    return 0;
}