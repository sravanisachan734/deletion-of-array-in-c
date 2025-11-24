#include <stdio.h>
int main(){
    int a[100],i,n,position;
    printf("enter the size of the array=");
    scanf("%d",&n);
    printf("enter the number of element=\n");
    for(i=0;i<n;i++){
        scanf("%d",&a[i]);
    }
    printf("enter the deletion position=");
    scanf("%d",&position);
    for(i=position-1;i<n-1;i++){
        a[i]=a[i+1];
    }
    n--;
    for(i=0;i<n;i++){
        printf("%d         ",a[i]);
    }
}