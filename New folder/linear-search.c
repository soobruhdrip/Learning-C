#include <stdio.h>
int main()
{
    int i;
    int a[5];
    int key;
    int n=5;
    int pos = -1;

    printf("Enter your elements : ");
    for(i=0;i<n;i++){
        scanf("%d",&a[i]);
    }
    printf("Enter key : ");
    scanf("%d",&key);
    
    // search
    for(i=0;i<n;i++){
        if(a[i]==key){
            pos=i;
            break;
        }
    }

    if(pos!=-1){
        printf("You found the key at index %d",pos);
    }
    else{
    printf("Key not found in array");
    }
}