#include<stdio.h>
int main() {
    int sz;
    printf("Enter the size :");
    scanf("%d", &sz);

    int ar[sz];
    for (int i = 0; i < sz; i++) {
        printf("Enter the %d th element :", i + 1);
        scanf("%d", &ar[i]);
    }

    int maxSum = ar[0];
    int start = 0, end = 0;

    for (int i = 0; i < sz; i++) {
        int currentSum = 0;
        for (int j = i; j < sz; j++) {
            currentSum += ar[j];

            if (currentSum > maxSum) {
                maxSum = currentSum;
                start = i;
                end = j;
            }
        }
    }

    printf("The largest sum of continuous subarray : %d\n", maxSum);
    printf("The subarray is : ");
    for (int i = start; i <= end; i++) {
        printf("%d ", ar[i]);
    }
    printf("\n");
    return 0;
}

//Time Complexity: O(n^2)
