#include <stdio.h>

int main() {
    int sz, n;
    printf("Enter the size : ");
    scanf("%d", &sz);
    
    int ar[sz + 1]; // Allocate space for one additional element
    
    for (int i = 0; i < sz; i++) {
        printf("Enter the %d th element : ", i + 1);
        scanf("%d", &ar[i]);
    }
    
    printf("\nEnter the element you want to add : ");
    scanf("%d", &n);
    
    ar[sz] = n; // Add the new element at the end
    sz++;       // Increase logical size

    printf("\nFinal array is : ");
    for(int i = 0; i < sz; i++) {
        printf("\nElement at %d th index is : ", i);
        printf("%d ", ar[i]);
    }

    // Find all indices where value == n
    int found = 0;
    printf("\n\nDuplicate element found at ");
    for (int i = 0; i < sz; i++) {
        if (ar[i] == n) {
            if (found > 0) {
                // Use 'and' before the last index (for more than 1 duplicate)
                if (i == sz - 1 || (i == sz - 2 && ar[sz-1] != n)) {
                    printf(" and");
                } else {
                    printf(",");
                }
            }
            printf(" %d th index", i);
            found++;
        }
    }
    if (found > 0) {
        printf(" ; element is : %d\n", n);
    } else {
        printf("Element not found!\n");
    }
    
    return 0;
}
