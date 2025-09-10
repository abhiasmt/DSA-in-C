#include<stdio.h>
#include<stdlib.h>

int main(){
    int sz;
   

    printf("Enter the size of array: ");
    scanf("%d", &sz);

    int ar[sz], temp;

    printf("Enter the elements: ");
    for(int i=0; i<sz; i++){
        scanf("%d", &ar[i]);
    }

    for(int i=0; i<sz-1; i++){
        for(int j=0; j<sz-i-1; j++){
            if(ar[j] > ar[j+1]){
                temp = ar[j];
                ar[j] = ar[j+1];
                ar[j+1] = temp;
            }
        }
    }

    printf("Sorted array is: ");
    for(int i=0; i<sz; i++){
        printf("%d\n", ar[i]);
    }

    int k;
    printf("Enter the value of k: ");
    scanf("%d", &k);

    if(k >= 1 && k <= sz)
        printf("The %d th smallest element is: %d\n", k, ar[k-1]);
    else
        printf("Invalid k: out of bounds\n");


    return 0;
}
