#include<stdio.h>

int main(){
    int size;
    int num[size];

    printf("Enter the size of the array: ");
    scanf("%d",&size);

    
    for(int i=0;i<size;i++){
        printf("Enter the %d Element: ",i+1);
        scanf("%d",&num[i]);
    }

    int smallest=num[0];
    for(int i=0; i<size;i++){
        if(smallest>num[i]){
            smallest=num[i];
        }
    
    }
    printf("Smallest num is %d:",smallest);

    return 0;
    
}