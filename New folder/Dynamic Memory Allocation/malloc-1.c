/*
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int main()
{
    char *name=malloc(strlen("Sample Memory Program")+1);
        if(name==NULL){
        printf("Memory allocation failed...");
    }
    strcpy(name,"Sample Memory Program");    
        printf("Name = %s",name);

        free(name);
        return 0;

}
*/


/*
#include <stdio.h>
#include <stdlib.h>

int main()
{
    int *ptr=malloc(5*sizeof(int));
    if(ptr==NULL){
        printf("Memory Allocation Failed...");
        return 1;
    }
    for(int i=0;i<5;i++){
        ptr[i]=i+1;
    }
    for(int i=0;i<5;i++){
        printf("%d ",ptr[i]);
    }
    free(ptr);
    return 0;

}
*/

