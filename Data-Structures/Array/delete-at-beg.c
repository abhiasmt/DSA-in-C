//Delete at beginning of array

#include<stdio.h>
int main(){
    int sz;

  
    printf("Enter the size of the array: ");
    scanf("%d", &sz);

    
    int ar[sz];

   
    for (int i = 0; i < sz; i++) {
        printf("Enter element %d: ", i + 1);
        scanf("%d", &ar[i]);
    }

  
    printf("The deleted element is: %d\n", ar[0]);
    for(int i=0;i<sz-1;i++){
        ar[i]=ar[i+1];
    }
    sz--; 

    
    printf("The new array is:\n");
    for (int i = 0; i < sz; i++) {
        printf("%d\n", ar[i]);
    }

    return 0;
}