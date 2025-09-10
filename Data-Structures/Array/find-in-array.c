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




int ser, temp=0;
printf("Enter the searchable index no :");
scanf("%d",&ser);

for(int i=0;i<sz;i++){
    if(ser==i){
        temp=ar[i];
    }
}
printf("Searchable Element is %d",temp);


return 0;

}