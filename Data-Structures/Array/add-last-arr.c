#include<stdio.h>

int main(){
    int n,sz,ar[sz];

    printf("Enter the size of the array:");
    scanf("%d",&sz);

    for(int i=0;i<sz;i++){
        printf("Enter the element :",ar[i]);
        scanf("%d",&ar[i]);
    }

    printf("Enter the element you want to insert :");
    scanf("%d",&n);

    ar[sz]=n;
    sz++;

    
    printf("The new array is :\n");
    for(int i=0;i<sz;i++){
        printf("%d\n",ar[i]);
    }
    return 0;
}