#include<stdio.h>

int main(){
    int size;
    int ar[size];

    printf("Enter the size: ");
    scanf("%d",&size);

    for(int i=0;i<size;i++){
        printf("Enter the element no %d ",i+1);
        scanf("%d",&ar[i]);
    }

    int largest=ar[0];

    for(int i=0;i<size;i++){
        if(largest<ar[i]){
            largest=ar[i];
        }
    }
    printf("Largest element is: %d",largest);
    return 0;
}














