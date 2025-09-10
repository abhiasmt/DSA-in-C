#include<stdio.h>

int main(){
    int sz;
    printf("Enter the size :");
    scanf("%d",&sz);

    int ar[sz],t[sz],temp;

    for(int i=0;i<sz;i++){
        printf("Enter the %d th element :",i+1);
        scanf("%d",&ar[i]);
    }

    
    temp=ar[sz-1];

    for(int i=sz;i>0;i--){
       ar[i]=ar[i-1]; 
    }
    ar[0]=temp;
    
   

    printf("New array is :");
    for(int i=0;i<sz;i++){
        printf("%d\n",ar[i]);
    } return 0;
}