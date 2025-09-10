#include<stdio.h>

int main(){
    int sz;
    int ar[sz],first[sz],scnd[sz],sum[sz];

    printf("Enter the size :");
    scanf("%d",&sz);

    for(int i=0;i<sz;i++){
        printf("Enter the %d th element :",i+1);
        scanf("%d",&ar[i]);
    }

    int mid=sz/2;

    for(int i=0;i<mid;i++){
        first[i]=ar[sz-1-i];
    }

    for(int i=mid;i<sz;i++){
        scnd[i]=ar[sz-1-i];
    }

    for(int i=0;i<sz;i++){
        sum[i]=first[i]+scnd[i];
    }

    printf("Sum is :");
    for(int i=0;i<sz;i++){
        printf("%d\n",sum[i]);   

    }

return 0;
}