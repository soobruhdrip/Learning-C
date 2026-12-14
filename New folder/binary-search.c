#include <stdio.h>
int bsR(int a[],int lo, int hi, int key)
{
    if(lo>hi) return -1;
    int mid=(lo+hi)/2;
    if(a[mid]==key) return mid;
    if(key<a[mid]) return bsR(a,lo,mid-1,key);
    return bsR(a,mid+1,hi,key);
}

int bsI(int a[],int n, int key)
{
    int lo=0, hi=n-1;
    while(lo<=hi){
        int mid=(lo+hi)/2;
        if(a[mid]==key) return mid;
        if (key<a[mid]) hi=mid-1;
        else lo=mid+1;
    }
    return -1;
}

int main() {
int arr[] = {2, 5, 8, 12, 16, 23, 38, 56};
int n = 8;
printf("Search 23 (recursive): index %d\n", bsR(arr,0,n-1,23)); 
printf("Search 23 (iterative): index %d\n", bsI(arr,n,23));
printf("Search 99 (recursive): index %d\n", bsR(arr,0,n-1,99)); 

return 0;
}