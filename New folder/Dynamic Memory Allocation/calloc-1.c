/*

#include <stdio.h>
#include <stdlib.h>

int main()
{
    int *p=calloc(5,sizeof(int));
    if(p==NULL){
        printf("Memory Allocation Failed..");
        return 1;
    }

    for(int i=0;i<5;i++){
        printf("%d ",p[i]);
    }
    free(p);
    return 0;
}

*/
/*
#include <stdio.h>
#include <string.h>
#include <stdlib.h>

int main()
{
    char *name=calloc(strlen("Sample Calloc Program")+1,sizeof(char));
    if(name==NULL){
        printf("Memory Allocation Failed...");
    }

    strcpy(name,"Sample Calloc Program");
    printf("Name = %s\n",name);
    free(name);
    return 0;
}
*/