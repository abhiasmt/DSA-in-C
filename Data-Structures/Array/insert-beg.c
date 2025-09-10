
//Insert at the beginning of the array
#include<stdio.h>

int main(){
     int n,sz;

  
    printf("Enter the size of the array: ");
    scanf("%d", &sz);

    
    int ar[sz];

   
    for (int i = 0; i < sz; i++) {
        printf("Enter element %d: ", i + 1);
        scanf("%d", &ar[i]);
    }


    printf("Enter the element you want to add :");
    scanf("%d",&n);

    for(int i=sz;i>0;i--){
        ar[i]=ar[i-1];
    }
    ar[0]=n;
    sz++;
    

       printf("The new array is :\n");
    for(int i=0;i<sz;i++){
        printf("%d\n",ar[i]);
    }



}