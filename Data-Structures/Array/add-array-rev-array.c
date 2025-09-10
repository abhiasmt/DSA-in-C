#include<stdio.h>

int main(){
    int sz;
    printf("Enter the size :");
    scanf("%d",&sz);

    int ar[sz],tempAr[sz],sum[sz],mul[sz];
    for(int i=0;i<sz;i++){
        printf("Enter the %d th element :",i+1);
        scanf("%d",&ar[i]);
    }

   

    for(int i=0;i<sz;i++){
        tempAr[i]=ar[sz-1-i];
    }

     printf("Entered array is :");
    for(int i=0;i<sz;i++){
        printf("%d\n",ar[i]);
    }

     printf("Reversed array is :");
    for(int i=0;i<sz;i++){
        printf("%d\n",tempAr[i]);
    }

    
    for(int i=0;i<sz;i++){
        sum[i]=tempAr[i]+ar[i];
        mul[i]=tempAr[i]*ar[i];
    }

    printf("The sum is :");
    for(int i=0;i<sz;i++){
        printf("%d\n",sum[i]);
    }

    printf("The mul is :");
    for(int i=0;i<sz;i++){
        printf("%d\n",mul[i]);
    }

return 0;

}