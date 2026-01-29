//Binary search in C

#include <stdio.h>
int main() {
    int sz;
    printf("Enter the size of the array: ");
    scanf("%d", &sz);

    int ar[sz];
    for (int i = 0; i < sz; i++) {
        printf("Enter the sorted element %d: ", i + 1);
        scanf("%d", &ar[i]);
    }

    int ser, first, last, mid;
    printf("Enter the element to search: ");
    scanf("%d", &ser);

    first = 0;
    last = sz - 1;
    //mid = (first + last) / 2;

    while (first <=last) {
        mid = (first + last) / 2;
        if (ar[mid]< ser) {
            first = mid + 1;
        } else if (ar[mid] == ser) {
            printf("Element found at position %d\n", mid + 1);
            break;
        } else {
            last = mid - 1;
        }
       // mid = (first + last) / 2;
    }
    if (first > last) {
        printf("Element not found in the array\n");
    }

    return 0;
}