#include<stdio.h>
#include<stdlib.h>

int Partition(int ar[],int start,int end){
    int idx=start-1;
    int pivot=ar[end];

    for(int j=start;j<end;j++){
        if(ar[j]<=pivot){
            idx++;
            int temp=ar[j];
            ar[j]=ar[idx];
            ar[idx]=temp;
        }
    }
    idx++;
    int temp = ar[idx];
    ar[idx]=ar[end];
    ar[end]=temp;

    return idx;
}
void QuickSort(int ar[],int start ,int end){
    if(start<end){
        int pivotIdx=Partition(ar,start,end);
        QuickSort(ar,start,pivotIdx-1);
        QuickSort(ar,pivotIdx+1,end);
    }
}
int main(){
    int sz;
    printf("Enter the size :");
    scanf("%d",&sz);
    int ar[sz];
    // int start=0;
    // int end=sz-1;
    printf("Enter the value :");
    for(int i=0;i<sz;i++){
        scanf("%d",&ar[i]);
    }
    QuickSort(ar,0,sz-1);

    printf("Sorted array :");
    for(int i=0;i<sz;i++){
        printf("%d",ar[i]);
    }

    return 0;
}