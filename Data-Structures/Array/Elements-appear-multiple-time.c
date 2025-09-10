#include <stdio.h>

int main() {
    int sz;
    printf("Enter the size :");
    scanf("%d", &sz);

    int k, n, ar[sz];

    for (int i = 0; i < sz; i++) {
        printf("Enter the %d th element :", i + 1);
        scanf("%d", &ar[i]);
    }
    printf("\n");

    printf("Entered array is :");
    for (int i = 0; i < sz; i++) {
        printf("%d ", ar[i]);
    }
    printf("\n");

    printf("Enter the value of K :");
    scanf("%d", &k);

    n = sz / k;

    int cop[sz];    // To store elements appearing more than size/k
    int cop_count = 0;

    for (int i = 0; i < sz; i++) {
        int temp = ar[i];
        int count = 0;

        // Count occurrences of ar[i]
        for (int j = 0; j < sz; j++) {
            if (ar[j] == temp) {
                count++;
            }
        }

        // Check if count > n and element not already in cop
        if (count > n) {
            int already_present = 0;
            for (int x = 0; x < cop_count; x++) {
                if (cop[x] == temp) {
                    already_present = 1;
                    break;
                }
            }
            if (!already_present) {
                cop[cop_count++] = temp;
            }
        }
    }

    printf("The Elements appear more than size/k (k is the user input) time are : ");
    for (int i = 0; i < cop_count; i++) {
        printf("%d ", cop[i]);
    }
    printf("\n");

    return 0;
}
