#include <stdio.h>
int main()
{
    FILE *p;
    p = fopen("meow.txt","r");
    if(p==NULL){
        printf("Error in opening the file in read mode..\n");
        fclose(p);
    }

    p = fopen("meow.txt","w");
    if(p==NULL){
        printf("Error in creating the file...\n");
        fclose(p);
        return 1;
    }

    printf("File has been successfully created....");
    fclose(p);
    return 0;
}
