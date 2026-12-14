#include <stdio.h>
int main(){
    FILE *p;
    p=fopen("Pushkal.txt","w");
    fprintf(p,"Name : Pushkal\n");
    fprintf(p,"Roll No : 567\n");
    fprintf(p,"Marks : 100\n");
    fclose(p);
    return 0;
}