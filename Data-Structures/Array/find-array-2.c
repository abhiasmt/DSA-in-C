
#include<stdio.h>

int main(){
    int sz;
    int ar[sz];

    printf("Enter the size:");
    scanf("%d",&sz);

    for(int i=0;i<sz;i++){
        printf("Enter the element %d  ",i);
        scanf("%d",&ar[i]);
    }

int ser1,temp1;
    printf("Enter the searchable element :");
    scanf("%d",&ser1);

    for(int i=0;i<sz;i++){
        if(ser1==ar[i]){
            temp1=i;
        }
    }
    
printf("Searchable Element is in %d th position",temp1+1);





return 0;

}