#include <stdio.h>
#include <stdlib.h>

int main() {
    int n, arr[100][100];

    printf("Enter the size of the 2D array: ");
    scanf("%d", &n);
    printf("Enter %d elements for the 2D array:\n", n * n);
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            scanf("%d", &arr[i][j]);
        }
    }
    printf("The 2D array elements are:\n");
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            printf("%d ", arr[i][j]);
        }
        printf("\n");
    }

    printf("Addition of the array : ");
    int sum = 0;
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            sum += arr[i][j];
        }
    }
    printf("%d\n", sum);

    printf("Enter the scaler value to multiply the array: ");
    int scaler;
    scanf("%d", &scaler);
    printf("The scaler array is:\n ");
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            printf("%d ", arr[i][j] * scaler);
        }
        printf("\n");
    }


  return 0;  
}