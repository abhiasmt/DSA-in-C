#include<stdio.h>

int main(){
    int sz;
    printf("Enter the size of array :");
    scanf("%d", &sz);

    int ar[sz];

    printf("Enter the elements (Containing only 0s, 1s, 2s):\n");
    for(int i = 0; i < sz; i++){
        scanf("%d", &ar[i]);
        if(ar[i] < 0 || ar[i] > 2){
            printf("Invalid input\n");
            return 0;
        }
    }

    int count0 = 0, count1 = 0, count2 = 0;
    for(int i = 0; i < sz; i++){
        if(ar[i] == 0)
            count0++;
        else if(ar[i] == 1)
            count1++;
        else
            count2++;
    }

    for(int i = 0; i < count0; i++){
        ar[i] = 0;
    }
    for(int i = count0; i < count0 + count1; i++){
        ar[i] = 1;
    }
    for(int i = count0 + count1; i < sz; i++){
        ar[i] = 2;
    }

    printf("Sorted array is :\n");
    for(int i = 0; i < sz; i++){
        printf("%d\n", ar[i]);
    }
    return 0;
}
