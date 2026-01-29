#include<stdio.h>
#include<stdlib.h>

void Merge(int ar[],int start,int mid,int end){
    int i=start;
    int j=mid+1;
    int k=0;
    // int len =end - start + 1;
    int temp[end+1];
    while(i<=mid && j<=end){
        if(ar[i]<ar[j]){
            temp[k++]=ar[i];
            i++;
        }else{
            temp[k++]=ar[j];
            j++;
        }
    }

    while(i<=mid){
        temp[k++]=ar[i];
        i++;
    }
    while(j<=end){
        temp[k++]=ar[j];
        j++;
    }

    k=0;
    for(i=start;i<=end;i++){
        ar[i]=temp[k++];
    }
}

void MergeSort(int ar[],int start,int end){
    if(start<end){
        int mid=start+(end-start)/2; //OR int start=start+end/2
        MergeSort(ar,start,mid);
        MergeSort(ar,mid+1,end);

        Merge(ar,start,mid,end);
    }
}
int main(){
    int sz;
    printf("Enter the size :");
    scanf("%d",&sz);
    int ar[sz];

    printf("Enter the value :");
    for(int i=0;i<sz;i++){
        scanf("%d",&ar[i]);
    }

    MergeSort(ar,0,sz-1);

    printf("Sorted array :");
    for(int i=0;i<sz;i++){
        printf("%d ",ar[i]);
    }

}