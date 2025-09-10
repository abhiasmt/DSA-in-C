#include <stdio.h>

int main() {
    int sz;

    printf("Enter the size :");
    scanf("%d", &sz);

    int ar[sz];
    int maxMul;
    int start = 0, end = 0;

    for (int i = 0; i < sz; i++) {
        printf("Enter the %d th element :", i + 1);
        scanf("%d", &ar[i]);
    }

    maxMul = ar[0]; 

    for (int i = 0; i < sz; i++) {
        int currentMul = 1;
        for (int j = i; j < sz; j++) {      
            currentMul = currentMul * ar[j];

            if (currentMul > maxMul) {
                maxMul = currentMul;
                start = i;
                end = j;
            }
        }
    }

    printf("The largest Mul is : %d", maxMul);

    printf("\nThe subarray is : ");
    for (int i = start; i <= end; i++) {
        printf("%d ", ar[i]);
    }

    return 0;
}
