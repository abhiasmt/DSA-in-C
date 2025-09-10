#include<stdio.h>
int main(){
    int sz1,sz2;
    printf("Enter the size of 1st and 2nd array: ");
    scanf("%d%d",&sz1,&sz2);

    int ar[sz1],ar2[sz2],temp[sz1+sz2];

    for(int i=0;i<sz1;i++){
        printf("Enter the %d th element of 1st array: ",i+1);
        scanf("%d",&ar[i]);
    }

    printf("\nThe 1st array is: ");
    for(int i=0;i<sz1;i++){
        printf("%d ",ar[i]);
    }

    for(int i=0;i<sz2;i++){
        printf("\nEnter the %d th element of 2nd array: ",i+1);
        scanf("%d",&ar2[i]);
    }

    printf("\nThe 2nd array is: ");
    for(int i=0;i<sz2;i++){
        printf("%d ",ar2[i]);
    }

    for(int i=0;i<sz1;i++){
        temp[i]=ar[i];
    }

    for(int i=0;i<sz2;i++){
        temp[sz1+i]=ar2[i];
    }

    // Sort the combined array
    for(int i=0;i<sz1+sz2-1;i++){
        for(int j=0;j<sz1+sz2-i-1;j++){
            if(temp[j]>temp[j+1]){
                int t=temp[j];
                temp[j]=temp[j+1];
                temp[j+1]=t;
            }
        }
    }

    printf("\nThe 1st sorted array: ");
    for(int i=0;i<sz1;i++){
        printf("%d ",temp[i]);
    }
    printf("\nThe 2nd sorted array: ");
    for(int i=sz1;i<sz1+sz2;i++){
        printf("%d ",temp[i]);
    }
    printf("\n");
    return 0;
}