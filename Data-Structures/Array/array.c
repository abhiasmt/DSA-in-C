#include <stdio.h>
#include <stdlib.h>

int main() {
    int n, arr[100];

    printf("Enter the size of the array: ");
    scanf("%d", &n);  

 
    printf("Enter %d elements:\n", n);
    for (int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    printf("The array elements are: ");
    for (int i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");

    return 0;
}
