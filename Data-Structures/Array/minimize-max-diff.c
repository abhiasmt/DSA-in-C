#include <stdio.h>
int main() {
    int sz;
    printf("Enter the size of array: ");
    scanf("%d", &sz);

    int ar[sz], k,temp[sz];

    for (int i = 0; i < sz; i++) {
        printf("Enter the %d th element: ", i + 1);
        scanf("%d", &ar[i]);
    }

    printf("Enter the k value: ");
    scanf("%d", &k);

    // Copy original array to temp
    for (int i = 0; i < sz; i++) {
        temp[i] = ar[i];
    }

    // Perform transformation between each element and its next neighbor
    for (int i = 0; i < sz - 1; i++) {
        if (ar[i] > ar[i + 1]) {
            temp[i] = ar[i] - k;
            temp[i + 1] = ar[i + 1] + k;
        } else {
            temp[i] = ar[i] + k;
            temp[i + 1] = ar[i + 1] - k;
        }
    }

    printf("The new array: ");
    for (int i = 0; i < sz; i++) {
        printf("%d ", temp[i]);
    }
    printf("\n");

    return 0;
}
