#include <stdio.h>

int main() {
    int sz;
    printf("Enter the size: ");
    scanf("%d", &sz);

    int ar[sz];  

    for (int i = 0; i < sz; i++) {
        printf("Enter element %d: ", i);
        scanf("%d", &ar[i]);
    }

    int del, found = 0;
    printf("Enter the element you want to delete: ");
    scanf("%d", &del);

    for (int i = 0; i < sz; i++) {
        if (ar[i] == del) {
            
            for (int j = i; j < sz - 1; j++) {
                ar[j] = ar[j + 1];
            }
            sz--;      
            found = 1;
            break;     
        }
    }

    if (!found) {
        printf("Element not found!\n");
    } else {
        printf("The new array is:\n");
        for (int i = 0; i < sz; i++) {
            printf("%d\n", ar[i]);
        }
    }

    return 0;
}
