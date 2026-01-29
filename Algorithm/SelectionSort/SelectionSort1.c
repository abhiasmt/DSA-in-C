#include<stdio.h>
#include<stdlib.h>


void SelectionSort(int ar[],int sz){
    for(int i=0;i<sz-1;i++){
        int smallestIdx=i;//Take i as smallest index
        for(int j=i+1;j<sz;j++){
            if(ar[j]<ar[smallestIdx]){//Find the smallest element from the array
                smallestIdx=j;//If ar[j]<ar[smallestIdx] Store the j(index no.) in the smallestIdx(index no.)
            }
        }

        //Swap the smallest element and the ar[i]
        int temp=ar[i];
        ar[i]=ar[smallestIdx];
        ar[smallestIdx]=temp;
    }
}
int main(){
    int sz;
    printf("Enter the size : ");
    scanf("%d",&sz);

    int ar[sz];
    printf("Enter the array :");
    for(int i=0;i<sz;i++){
        scanf("%d",&ar[i]);
    }

    SelectionSort(ar,sz);

    printf("Sorted array :");
    for(int i=0;i<sz;i++){
        printf("%d",ar[i]);
    }
}

