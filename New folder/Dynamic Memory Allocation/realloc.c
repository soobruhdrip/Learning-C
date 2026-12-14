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

    int *temp=realloc(ptr,10*sizeof(int));
    if(temp==NULL){
        printf("Memory Allocation Failed...");
        free(ptr);
        return 1;
    }
    ptr=temp;
    for(int i=0;i<10;i++){
        ptr[i]=i+1;
    }
    for(int i=0;i<10;i++){
        printf("%d ",ptr[i]);        
    }
    free(temp);
    temp=NULL;
    ptr=NULL;
    return 0;
    
}