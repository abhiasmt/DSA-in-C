#include <stdio.h>

int main() {
    int sz;
    printf("Enter the size :");
    scanf("%d", &sz);

    int ar[sz];

    for (int i = 0; i < sz; i++) {
        printf("Enter the %d th element :", i + 1);
        scanf("%d", &ar[i]);
    }

    printf("\nEntered array is :");
    for (int i = 0; i < sz; i++) {
        printf("%d ", ar[i]);
    }
    printf("\n");

    int largestCount = 1, count, start = 0, end = 0;
    int tempStart;

    for (int i = 0; i < sz - 1; i++) {
        count = 1;
        tempStart = i;
        for (int j = i + 1; j < sz; j++) {
            if (ar[j] == ar[j - 1] + 1) {
                count++;
                if (count > largestCount) {
                    largestCount = count;
                    start = tempStart;
                    end = j;
                }
            } else {
                break;
            }
        }
    }

    printf("Largest contiguous array length: %d\n", largestCount);
    printf("The contiguous sub array is: ");
    for (int i = start; i <= end; i++) {
        printf("%d ", ar[i]);
    }
    printf("\n");

    return 0;
}
