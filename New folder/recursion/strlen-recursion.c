#include <stdio.h>
#include <string.h>

size_t length(const char *s)
{
    if(*s=='\0') return 0;
    return 1+length(s+1);
}

int main()
{
    char word[]="hello";
    printf("%d\n",strlen(word));
    printf("%d",length(word));
    return 0;
}