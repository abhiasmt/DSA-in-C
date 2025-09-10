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

    printf("The addition of the array is:");
    int sum = 0;
    for (int i = 0; i < n; i++) {
        sum += arr[i];
    }
    printf("%d\n", sum);

    printf("Enter the scaler value to multiply the array: ");
    int scaler;
    scanf("%d", &scaler);


    printf("The scaler array is: ");
    for (int i = 0; i < n; i++) {
        printf("%d ", arr[i] * scaler); 
    }


    return 0;
}
