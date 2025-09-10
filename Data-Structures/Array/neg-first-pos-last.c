#include<stdio.h>
int main(){
    int sz, nCount=0,pCount=0;

    printf("Enter the size :");
    scanf("%d",&sz);

    int ar[sz],neg[sz],pos[sz],temp[sz];

    for(int i=0; i<sz;i++){
        printf("Enter the %d th element :",i+1);
        scanf("%d",&ar[i]);
    }

    for(int i=0;i<sz;i++){
        if(ar[i]<0){
            neg[nCount]=ar[i];
            nCount++;
        }
        else{
            pos[pCount]=ar[i];
            pCount++;
        }
    }

    for(int i=0;i<sz;i++){
        temp[i]=neg[i];
    }

    for(int i=0;i<sz;i++){
        temp[nCount+i]=pos[i];
    }

    for(int i=0;i<sz;i++){
        ar[i]=temp[i];
    }

    printf("The modified array is :\n");
    for(int i=0;i<sz;i++){
        printf("%d\n",ar[i]);
    }

return 0;
}